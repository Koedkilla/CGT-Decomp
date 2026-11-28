/* identical to func_003ED8C0 in SLUS-21045 VN (matched), with its names changed by decompdecomp */
/* identical to func_0019FC58 in SLUS-21172 CGT PS2 (matched), with its names changed by decompdecomp */
extern char D_00449D70[];
extern char func_0033AFA8[];

#define LOCK_ID     (*(s32 *)(D_00449D70 + 0x1044))
#define LOCK_OWNER  (*(s32 *)(D_00449D70 + 0x13A8))
#define LOCK_DEPTH  (*(s32 *)(D_00449D70 + 0x13AC))
#define LOCK_SEMA   (*(s32 *)(func_0033AFA8 + 0x318))

void func_001A5600(s32 sema);
void func_004CA570(s32 id);
s32 func_004CFEA0(s32 id, s32 a, s32 b);
void func_004CA5D0(s32 id);

/* release one level of the recursive lock; the last one frees it and signals the semaphore */
void func_004CA5D0(s32 id)
{
    if (--LOCK_DEPTH == 0) {
        LOCK_OWNER = -1;
        func_001A5600(LOCK_SEMA);
    }
}

s32 func_004CB060(s32 arg0, s32 arg1)
{
    s32 ret;

    func_004CA570(LOCK_ID);
    ret = func_004CFEA0(LOCK_ID, arg0, arg1);
    func_004CA5D0(LOCK_ID);
    return ret;
}

/* stdio-style stream: flags +0xC, file +0xE, cached offset +0x50, owner +0x54 */
typedef struct {
    u8 pad0[0xC];
    u16 flags;             /* 0x0C */
    s16 file;              /* 0x0E */
    u8 pad10[0x40];
    s32 offset;            /* 0x50 */
    void *data;            /* 0x54 */
} Stream;

long func_001A3808(void *data, s32 file, long offset, s32 whence);
long func_001A3988(void *data, s32 file, const void *buf, s32 n);

/* seek callback: remember the new offset (flag 0x1000) or forget it on failure */
long func_0019DF30(Stream *fp, long offset, s32 whence)
{
    long ret = func_001A3808(fp->data, fp->file, offset, whence);

    if (ret == -1) {
        fp->flags &= ~0x1000;
    } else {
        fp->flags |= 0x1000;
        fp->offset = ret;
    }
    return ret;
}

/* write callback: append mode (0x100) seeks to the end first; the cached offset becomes invalid */
s32 func_0019DEB0(Stream *fp, const char *buf, s32 n)
{
    if (fp->flags & 0x100)
        func_001A3808(fp->data, fp->file, 0, 2);
    fp->flags &= ~0x1000;
    return func_001A3988(fp->data, fp->file, buf, n);
}

/* identical to func_0019DAC0 (matched), with its names changed by decompdecomp */
typedef char *va_list;
#define va_start(ap, last) ((ap) = ((va_list)__builtin_next_arg(last) - (__builtin_args_info(2) >= 8 ? 0 : (8 - __builtin_args_info(2)) * 8)))
#define va_end(ap) ((void)0)

typedef struct {
    u8 *base;
    s32 size;
} SBuf;

typedef struct File {
    u8 *p;          /* 0x00 */
    s32 r;          /* 0x04 */
    s32 w;          /* 0x08 */
    s16 flags;      /* 0x0C */
    s16 file;       /* 0x0E */
    SBuf bf;        /* 0x10 */
    s32 lbfsize;    /* 0x18 */
    void *cookie;   /* 0x1C */
    s32 (*read)(void *, char *, s32);        /* 0x20 */
    s32 (*write)(void *, const char *, s32); /* 0x24 */
    s32 (*seek)(void *, s32, s32);           /* 0x28 */
    s32 (*close)(void *);                    /* 0x2C */
    SBuf ub;        /* 0x30 */
    u8 *up;         /* 0x38 */
    s32 ur;         /* 0x3C */
    u8 ubuf[3];     /* 0x40 */
    u8 nbuf[1];     /* 0x43 */
    SBuf lb;        /* 0x44 */
    s32 blksize;    /* 0x4C */
    s32 offset;     /* 0x50 */
    void *data;     /* 0x54 */
} File;

typedef struct Glue {
    struct Glue *next;
    s32 niobs;
    File *iobs;
} Glue;

typedef struct {
    u8 pad[0x1D8];
    Glue sglue;
} Reent;

extern u8 func_003399B8[];
s32 func_0019D558(void *, const char *, File *);
s32 func_0019CEC8(const char *);
s32 func_0019DDA8(void *, char *, s32);
s32 func_0019DFB8(File *, const char *, va_list);
long func_001A38C8(void *, s32, char *, s32);

s32 func_0019D638(const char *s, File *fp) {
    return func_0019D558(*(void **)(func_003399B8 + 0x1044), s, fp);
}

s32 func_004C8B98(Reent *ptr, s32 (*fn)(File *)) {
    Glue *g;
    File *fp;
    s32 n;
    s32 ret = 0;

    for (g = &ptr->sglue; g != NULL; g = g->next) {
        for (fp = g->iobs, n = g->niobs; --n >= 0; fp++) {
            if (fp->flags != 0) {
                ret |= fn(fp);
            }
        }
    }
    return ret;
}

s32 func_0019DDB0(const char *str, const char *fmt, ...) {
    s32 ret;
    va_list ap;
    File f;

    f.flags = 4;
    f.bf.base = f.p = (u8 *)str;
    f.bf.size = f.r = func_0019CEC8(str);
    f.read = func_0019DDA8;
    f.ub.base = NULL;
    f.lb.base = NULL;
    f.data = *(void **)(func_003399B8 + 0x1044);
    va_start(ap, fmt);
    ret = func_0019DFB8(&f, fmt, ap);
    va_end(ap);
    return ret;
}

s32 func_0019DE48(File *fp, char *buf, s32 n) {
    s32 ret;

    ret = func_001A38C8(fp->data, fp->file, buf, n);
    if (ret >= 0) {
        fp->offset += ret;
    } else {
        fp->flags &= ~0x1000;
    }
    return ret;
}

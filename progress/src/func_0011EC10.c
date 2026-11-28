/* identical to func_0011EBD0 (matched), with its names changed by decompdecomp */
/* Net GUI overlay (segment ovl_netgui_a): character-set helpers and the overlay's copy of
 * the CD/DVD library's read callbacks. Built by EE-GCC 2.9-991111 -O2 -G0. */
typedef struct {
    s32 size1;                    /* 0x00: bytes in buf1 */
    s32 size2;                    /* 0x04: bytes in buf2 */
    u8 *dest1;                    /* 0x08 */
    u8 *dest2;                    /* 0x0C */
    u8 buf1[0x40];                /* 0x10: the unaligned head of a read */
    u8 buf2[0x40];                /* 0x50: its unaligned tail */
} CdReadEnds;

#define UNCACHED(p) ((u32)(p) | 0x20000000)

extern volatile s32 D_003233E0;   /* the command in progress */
extern volatile s32 D_003233E4;   /* the last one */
extern volatile s32 D_003233A8;   /* a semaphore */
extern volatile s32 D_003233A0;   /* a semaphore */
extern volatile s32 D_003233B4;
extern s32 D_00323394;
extern s32 D_00F45A40;
extern u32 D_00323348;            /* what an invalid UTF-16 sequence decodes to */

s32 func_001A5610(s32);           /* signals the semaphore */
u32 func_0011EE70(const u16 **pp);
void func_0011F130(volatile s32 *arg0);

/* number of characters in a UTF-16 string */
s32 func_0011EC10(const u16 *s)
{
    s32 n = 0;

    while (func_0011EE70(&s) != 0)
        n++;
    return n;
}

/* a Unicode scalar value: not above 0x10FFFF, not a surrogate (= func_0011ED40) */
static inline s32 IsUcsChar(u32 c)
{
    u32 max = 0x7FF;

    if (c > 0x10FFFF)
        return 0;
    return (c - 0xD800) > max;
}

/* writes one character as UTF-16 */
void func_0011EEE8(u16 **pp, u32 c)
{
    u16 *p = *pp;

    if (!IsUcsChar(c))
        c = D_00323348;
    if (c <= 0xFFFF) {
        *p++ = c;
    } else {
        c -= 0x10000;
        *p++ = 0xD800 + (c >> 10);
        *p++ = 0xDC00 | (c & 0x3FF);
    }
    *pp = p;
}

/* end of a CD/DVD command */
void func_0011F130(volatile s32 *arg0)
{
    D_003233E0 = *arg0;
    D_003233E4 = D_003233E0;
    if (D_003233E0 == 0xB) {
        D_003233E0 = 0;
        D_003233B4 = 0;
        return;
    }
    func_001A5610(D_003233A8);
    if (D_00323394 != 0 && D_00F45A40 != 0)
        func_001A5610(D_003233A0);
    else
        D_003233B4 = 0;
    D_003233E0 = 0;
}

/* end of a read: copies the unaligned head and tail to where they belong */
void func_0011F340(void *arg)
{
    CdReadEnds *p = (CdReadEnds *)UNCACHED(arg);
    u8 *dst;
    u8 *udst;
    s32 i;

    if (p->size1 > 0) {
        udst = (u8 *)UNCACHED(p->dest1);
        dst = p->dest1;
        for (i = 0; i < p->size1; i++)
            dst[i] = udst[i] = p->buf1[i];
    }
    if (p->size2 > 0) {
        udst = (u8 *)UNCACHED(p->dest2);
        dst = p->dest2;
        for (i = 0; i < p->size2; i++)
            dst[i] = udst[i] = p->buf2[i];
    }
    func_0011F130(&D_003233E0);
}

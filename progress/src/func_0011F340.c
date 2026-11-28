/* identical to func_002944B8 (matched), with its names changed by decompdecomp */
/* Sony libcdvd: end of a read. Data arrives through the uncached mirror (| 0x20000000); copies the
 * unaligned head and tail to where they belong (both the cached and the uncached address), then
 * finishes the N command. Twin of the overlay's func_0011F340. */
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
void func_0011F130(volatile s32 *data);

void func_0011F340(void *arg) {
    CdReadEnds *p = (CdReadEnds *)UNCACHED(arg);
    u8 *dst;
    u8 *udst;
    s32 i;

    if (p->size1 > 0) {
        udst = (u8 *)UNCACHED(p->dest1);
        dst = p->dest1;
        for (i = 0; i < p->size1; i++) {
            dst[i] = udst[i] = p->buf1[i];
        }
    }
    if (p->size2 > 0) {
        udst = (u8 *)UNCACHED(p->dest2);
        dst = p->dest2;
        for (i = 0; i < p->size2; i++) {
            dst[i] = udst[i] = p->buf2[i];
        }
    }
    func_0011F130(&D_003233E0);
}

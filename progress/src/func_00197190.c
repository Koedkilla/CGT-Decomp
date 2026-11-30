typedef unsigned int UDItype __attribute__((mode(DI)));

typedef struct {
    UDItype nloop : 15;
    UDItype eop : 1;
    UDItype pad : 48;
} PktTag;

typedef struct {
    s32 unk0;                         /* 0x00 */
    s32 unk4;
    s32 unk8;
    s32 unkC;                         /* 0x0C */
    PktTag tag;                       /* 0x10 */
    u8 pad18[0x80 - 0x18];
    UDItype unk80;                    /* 0x80 */
    u8 pad88[0xA0 - 0x88];
    UDItype unkA0;                    /* 0xA0 */
    UDItype unkA8;                    /* 0xA8 */
} Pkt;

typedef struct {
    Pkt *pkt;                         /* 0x00 */
    u8 pad4[0x14];
    s16 unk18;                        /* 0x18 */
    u8 pad1A[0xE];
} Slot28;                             /* 0x28 */

typedef struct {
    s32 unk0;                         /* 0x0033A6A8 */
    u8 pad4[0x24];
    s32 unk28;                        /* 0x0033A6D0 */
} NgState;

extern void *D_00F77170[];
extern Slot28 D_00F7CA30[];
extern s32 D_0033A6A0;
extern s32 D_0033A6A4;
extern NgState D_0033A6A8;

s32 func_001196E0(s32);
void func_0011A350(void *p, s16 x, s16 y, s16 z);

s16 func_00197150(s32 idx) {
    if (D_00F77170[idx] != NULL) {
        return D_00F7CA30[idx].unk18;
    }
    return 0;
}

void func_00197190(s32 idx, UDItype *val) {
    D_00F7CA30[idx].pkt->unkC++;
    D_00F7CA30[idx].pkt->unk0++;
    D_00F7CA30[idx].pkt->tag.nloop = D_00F7CA30[idx].pkt->tag.nloop + 1;
    D_00F7CA30[idx].pkt->unkA8 = 0x44;
    D_00F7CA30[idx].pkt->unkA0 = *val;
    D_00F7CA30[idx].pkt->unk80 |= 1;
}

void func_00197310(s32 a, s32 b, s32 flags, s16 x, s16 y, s16 z) {
    NgState *s = &D_0033A6A8;

    if (s->unk0 == 1) {
        s->unk28 = D_0033A6A4;
        if (flags & 1) {
            func_0011A350((char *)D_00F7CA30[a].pkt + 0x20, x, y, z);
        } else {
            func_0011A350((char *)D_00F7CA30[b].pkt + 0x20, x, y, z);
        }
    } else {
        s->unk28 = 0;
    }
}

void func_001973E0(void) {
    D_0033A6A0++;
    D_0033A6A8.unk28 = D_0033A6A4 = (func_001196E0(0) == 0);
}

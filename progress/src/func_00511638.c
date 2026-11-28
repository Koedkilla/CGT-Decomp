/* identical to func_00511600 (matched), with its names changed by decompdecomp */
/* Main program (segment cod), library code built for size. */
typedef struct Inner511600 {
    s32 unk0;
    s32 unk4;
    char pad8[0x14 - 0x8];
    s32 unk14;
} Inner511600;

typedef struct {
    char pad0[0x48];
    Inner511600 *unk48;
} Outer511600;

s32 func_005126B0(s32);

s32 func_00511638(Outer511600 *arg0)
{
    Inner511600 *p = arg0->unk48;
    s32 ret;

    if (p->unk4 != 0) {
        ret = func_005126B0(p->unk14);
    } else {
        ret = 0;
    }
    return ret;
}

typedef struct NgDisp {
    s32 unk0;
    s32 pad4[7];
    s32 unk20;
    s32 unk24;
    s32 unk28;
} NgDisp;

extern s32 D_0033A6A0;
extern s32 D_0033A6A4;
extern NgDisp D_0033A6A8;

s32 func_001196E0(s32);
s32 func_00197220(s32, s32, s32);
void func_00197310(s32, s32, s32, s16, s16, s16);

s32 func_00197428(s32 arg0, s32 arg1) {
    NgDisp *d;
    s32 odd;
    s32 ret;

    D_0033A6A0++;
    odd = (func_001196E0(0) == 0);
    d = &D_0033A6A8;
    D_0033A6A4 = odd;
    d->unk28 = odd;
    ret = func_00197220(arg0, arg1, D_0033A6A0);
    func_00197310(arg0, arg1, D_0033A6A0, d->unk20, d->unk24, D_0033A6A4);
    return ret;
}

extern s32 D_00F66D3C;
extern s32 D_00F66D40;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} NgRect;

void func_0016CA90(s32 a0, s32 *x, s32 *y);

void func_00161DD0(s32 a0, s32 a1, NgRect *a2) {
    s32 x;
    s32 y;
    D_00F66D3C = 1;
    func_0016CA90(a0, &x, &y);
    D_00F66D40 = (a2->unk8 >> 4) - y;
}

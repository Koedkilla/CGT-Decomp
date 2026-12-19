
typedef struct RectArg {
    u8 pad0[4];
    s32 unk4;
    s32 unk8;
} RectArg;
extern s32 D_00F54FBC;
extern s32 D_00327334;
void func_0016CA90(s32, s32 *, s32 *);
s32 func_0015B610(s32, s32, s32);
void func_001379A8(s32 arg0, s32 arg1, RectArg *arg2) {
    s32 out[2];
    func_0016CA90(D_00F54FBC, &out[0], &out[1]);
    if (func_0015B610(1, (arg2->unk4 >> 4) - out[0], (arg2->unk8 >> 4) - out[1]) == 0) {
        D_00327334 = 0;
    }
}

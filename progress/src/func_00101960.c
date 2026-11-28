typedef struct NetCfg {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} NetCfg;

extern NetCfg D_00983140;
extern s32 D_0037FF20[2];
s32 D_00623920;

s32 func_00121078(s32 port, s32 a, s32 b);
s32 func_001210C0(s32 port, s32 on);
s32 func_00121110(s32 port, s32 v);

s32 func_00101960(void) {
    s32 a = 30;
    s32 b = 3;

    switch (D_00983140.unk8) {
    case 0:
        a = 20;
        break;
    case 1:
        a = 30;
        break;
    case 2:
        a = 45;
        break;
    }
    switch (D_00983140.unkC) {
    case 0:
        b = 2;
        break;
    case 1:
        b = 3;
        break;
    case 2:
        b = 5;
        break;
    }
    func_00121078(D_00623920, a, b);
    func_001210C0(D_0037FF20[0], 1);
    return func_00121110(D_0037FF20[0], D_00983140.unk4);
}

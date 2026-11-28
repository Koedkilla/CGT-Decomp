typedef struct NetCfg {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} NetCfg;

extern NetCfg D_00983140;
extern char D_00374C70[];

/* 8-byte objects: small data for the compiler (-G8), not for the assembler (-G4) */
extern s32 D_0037FF14[2];
extern s32 D_0037FF18[2];
extern s32 D_0037FF1C[2];
extern s32 D_0037FF20[2];
extern s32 D_0037FF24[2];

u8 D_0062391C;
s32 D_00623920;
s32 D_00623928;

s32 func_00120978(void *buf);
s32 func_00120EA0(s32 a, u8 b);
void func_001A8090(const char *fmt, ...);

s32 func_001013F8(s32 a0, s32 a1, s32 a2, s32 a3) {
    u8 buf[16];
    s32 v;

    D_00983140.unk0 = a3;
    D_00983140.unk4 = a0;
    D_00983140.unk8 = a1;
    D_00983140.unkC = a2;
    D_0037FF14[0] = 0;
    D_0037FF18[0] = 0;
    D_0037FF1C[0] = 1;
    D_0037FF20[0] = 1;
    D_0037FF24[0] = 0;
    D_00623928 = 0;
    if (func_00120978(buf) == -1) {
        func_001A8090(D_00374C70);
        v = D_0037FF20[0];
    } else {
        v = D_00623920;
    }
    func_00120EA0(v, D_0062391C);
    return 0;
}

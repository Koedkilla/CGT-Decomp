extern s32 D_00F604A0[];
extern s32 func_0032F178[];
void func_0012AB78(s32, s32);
void func_00158880(s32);

void func_00154130(s32 arg0) {
    s32 i;
    for (i = 0; i < 3; i++) {
        if (arg0 == D_00F604A0[i]) {
            if (i == 2) {
                func_0012AB78(D_00F604A0[0], 0x63);
                func_00158880(D_00F604A0[0]);
            } else {
                func_0012AB78(D_00F604A0[i + 1], 0x63);
                func_00158880(D_00F604A0[i + 1]);
            }
            func_0032F178[0x21] = 1;
        }
    }
}

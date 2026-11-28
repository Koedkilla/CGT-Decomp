extern s32 D_0037FF20[2];
extern s32 D_0037FF80[2];
extern s32 D_00983144[];
void func_00121110(s32 a, s32 b);

void func_00101A40(void) {
    if (D_0037FF80[0] == 2 || D_0037FF80[0] == 4) {
        func_00121110(D_0037FF20[0], 2);
    } else {
        func_00121110(D_0037FF20[0], D_00983144[0]);
    }
}

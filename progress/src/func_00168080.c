extern s32 D_00F66DFC;
extern s32 D_00F66DF8;
extern s32 D_00F66DB8;
extern s32 D_00F66DC0[];
extern s32 D_0033079C;
extern s32 D_003252BC;
extern s32 D_00325044;

s32 func_001659C0(void);
void func_0016CF88(s32, s32);
void func_001259B8(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_00125AA8(void *);
void func_0013ED28(s32, s32);
void func_0013D828(s32, s32, s32);

void func_00168080(void) {
    u8 buf[0xC0];
    s32 i;

    if (D_00F66DFC >= 0) {
        if (D_00F66DFC < 7) {
            D_00F66DF8 = func_001659C0() < 0;
        } else if (D_00F66DFC < 14) {
            if (D_0033079C == 1) {
                func_0016CF88(D_003252BC, 1);
                func_001259B8(buf, D_003252BC, 0xB, 0x14, 0x14, 0, 0, 0x55, 0xB4, 0x6F);
                func_00125AA8(buf);
            }
            for (i = 0; i < 2; i++) {
                if (i == 0 && D_00F66DF8 != 0) {
                    continue;
                }
                if (i == 1 && (D_00325044 & 2)) {
                    continue;
                }
                func_001259B8(buf, D_00F66DC0[i], 0xB, 0, 0xA, 0, 0x10, 6, 0x150, 6);
                func_00125AA8(buf);
            }
        }
    }
    func_0013ED28(0, 0);
    func_0013D828(D_00F66DB8, D_00F66DFC, 0x17);
}

extern s32 D_00F66D00[];
extern s32 D_00F66D3C[];

void func_00161FA0(void);

void func_00162160(void) {
    if (D_00F66D00[0] != 0 && D_00F66D3C[0] == 0) {
        func_00161FA0();
    }
}

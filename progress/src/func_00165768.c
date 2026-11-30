extern s32 D_00F66D60[];
void func_001655A0(void);
void func_001656E0(void);
void func_00165768(void) {
    s32 v = D_00F66D60[0];
    if (v >= 0) {
        if (v < 2) {
            func_001655A0();
            return;
        }
    }
    func_001656E0();
}

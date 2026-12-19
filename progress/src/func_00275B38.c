
void func_00275B80(void);
void func_00275C60(void);
s32 func_00275B38(void *this, s32 arg1) {
    if (arg1 != 0x15) {
        if (arg1 != 0x1D) return 0;
        func_00275B80();
        return 1;
    }
    func_00275C60();
    return 1;
}

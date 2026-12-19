extern s32 D_F54650[];
void func_0012EE10(s32);
void func_0012F1F8(void) {
    s32 i;
    for (i = 0; i < 2; i++) {
        if (D_F54650[i] != 0)
            func_0012EE10(i);
    }
}

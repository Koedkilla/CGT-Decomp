
extern s32 D_00F54F58;
void func_00136FD0(void);
void func_00136FD8(void);
void ovl_netgui_a_func_00136FE0(void) {
    s32 v = D_00F54F58;
    if (v < 2) {
        if (v >= 0) {
            return func_00136FD0();
        }
    }
    return func_00136FD8();
}

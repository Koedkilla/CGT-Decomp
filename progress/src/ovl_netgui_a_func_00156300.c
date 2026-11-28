extern char D_0037C0C0[];
extern s32 D_0032F2C4;

void func_0015B368(char *, s32);
void func_0013E370(s32, s32);

void ovl_netgui_a_func_00156300(void)
{
    func_0015B368(D_0037C0C0, D_0032F2C4);
    if (D_0032F2C4 == 0) {
        func_0013E370(1, 0x11);
    } else {
        func_0013E370(1, 0x10);
    }
}

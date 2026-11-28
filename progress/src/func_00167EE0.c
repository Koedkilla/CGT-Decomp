/* Net GUI overlay (segment ovl_netgui_a): a menu page. */
extern s32 D_00325084;       /* current selection id */
extern s32 D_0033079C;

void func_0015B8A8(void);
s32 func_0013C418(s32);
void func_001350C8(s32, s32, s32, s32, void (*)(long, long), s32);
void func_00167DC0(long, long);
void func_001659D0(s32);

/* Page-selected handler. */
void func_00167EE0(long arg0, long arg1) {
    s32 idx = arg1;

    D_0033079C = idx;
    func_0015B8A8();
    switch (idx) {
    case 0:
        func_001659D0(0);
        break;
    case 1:
        func_001350C8(0, 500, 250, func_0013C418(0x81), func_00167DC0, D_00325084);
        break;
    }
}

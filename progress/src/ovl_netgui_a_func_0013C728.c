extern s32 D_00F57668;
extern void ovl_netgui_a_func_0013C430(void);
extern void func_00126158(s32);
extern void func_0015F518(void);
extern void func_0015FA98(void);
extern void func_0015E1A8(void);
extern void func_0015FBF0(void);
extern void func_001609A0(void);
void ovl_netgui_a_func_0013C728(void) {
    ovl_netgui_a_func_0013C430();
    func_00126158(D_00F57668);
    func_0015F518();
    func_0015FA98();
    if (D_00F57668 & 1) {
        func_0015E1A8();
    }
    func_0015FBF0();
    func_001609A0();
}


extern char func_00325060;
extern void (*D_00F54E94)(s32);
void func_00134930(s32);
void func_0015B8D0(void);
void ovl_netgui_a_func_001338E8(s32 arg0, s64 arg1) {
    *(s32 *)((char *)&func_00325060 + 0x24) = arg0;
    func_00134930((s32)arg1);
    func_0015B8D0();
    if (D_00F54E94 != 0) {
        if (arg0 != 0)
            D_00F54E94((s32)arg1);
        else
            D_00F54E94(-1);
    }
}

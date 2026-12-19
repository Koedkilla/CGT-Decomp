
extern char func_003271F0;
extern s32 D_00F54F4C, D_00F54F50, D_00F54F40;
void ovl_netgui_a_func_001336F8(s32 unused, s64 value) {
    switch ((s32)value) {
    case 0:
        D_00F54F50 = 1;
        D_00F54F40 = 1;
        D_00F54F4C += *(s32 *)((char *)&func_003271F0 + 0x114);
        break;
    case 1:
        D_00F54F40 = 1;
        D_00F54F50 = 1;
        D_00F54F4C -= *(s32 *)((char *)&func_003271F0 + 0x114);
        break;
    }
}

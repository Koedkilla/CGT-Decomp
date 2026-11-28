typedef void (*NgFn2)(u8 *, s32);
extern NgFn2 func_003331E0[];
void func_0016B0F0(void *w, void *field, s32 flag);
void func_0016CF38(s32 h, s32 arg);
void func_001839E0(u8 *w);
void ovl_netgui_a_func_00183E60(u8 *w);

void func_001819B8(u8 *w) {
    func_0016B0F0(w, w + 0x128, 1);
}

void func_00183210(u8 *w) {
    func_0016B0F0(w, w + 0x140, 1);
}

void func_00183858(u8 *w, s32 arg) {
    func_003331E0[108](w, arg);
    func_0016CF38(*(s32 *)(w + 0x92C), arg);
    func_0016CF38(*(s32 *)(w + 0x920), arg);
    func_0016CF38(*(s32 *)(w + 0x924), arg);
    func_0016CF38(*(s32 *)(w + 0x928), arg);
    func_0016CF38(*(s32 *)(w + 0x930), arg);
    func_0016CF38(*(s32 *)(w + 0x934), arg);
    func_0016CF38(*(s32 *)(w + 0x938), arg);
    func_0016CF38(*(s32 *)(w + 0x93C), arg);
}

void func_00183998(u8 *w) {
    if (*(s32 *)(w + 0x94C) != 0) {
        switch (*(s32 *)(w + 0x94C)) {
        case 0:
            break;
        case 1:
            func_001839E0(w);
            break;
        case 2:
        default:
            ovl_netgui_a_func_00183E60(w);
            break;
        }
    }
}

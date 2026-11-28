s32 (*D_006237BC)(void);
s32 D_006237C0;
const char D_0037FDC8[0] = {};
extern char D_0037FDD0[];

void ovl_netgui_a_func_001A5620(s32);
void func_0011F580(void *, s32);
s32 func_00120888(s32, s32 *);
s32 func_001206D8(s32 *);
s32 func_001ACFD8(const char *, s32, void *, s32, void *, s32);

void func_00103DE8(s32 arg) {
    s32 stat;
    s32 ret;

    ret = -1;
    stat = 0;
    ovl_netgui_a_func_001A5620(arg);
    func_0011F580(0, 0);
    if (D_006237BC != NULL) {
        ret = D_006237BC();
    }
    if (ret >= 0) {
        ovl_netgui_a_func_001A5620(ret);
    }
    func_00120888(1, &stat);
    if (D_006237C0 != 0) {
        func_001ACFD8("pfs:", 0x5003, 0, 0, 0, 0);
    }
    while (func_001ACFD8(D_0037FDD0, 0x4402, 0, 0, 0, 0) < 0) {
    }
    func_00120888(1, &stat);
    while (!func_001206D8(&stat) || stat) {
    }
    for (;;) {
    }
}

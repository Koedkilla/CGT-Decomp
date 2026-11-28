/* Net GUI overlay (segment ovl_netgui_a): menu pages. EE-GCC 2.9-991111 cc1 -O2 -G0.
 * MATCHES byte for byte with try_compiler("func_0014F888", "ee-gcc-2.9-991111", "-O2 -G0"). */
extern s32 D_00325070;
extern char D_0032F3C0[];
extern s32 D_00F5FDB4;

void func_0015D450(char *);
void func_0014F848(void);
void func_0015D5E8(char *);
void func_0015DA40(char *);
s32 func_0013E370(s32, s32);

s32 func_0014F888(void) {
    if (D_00325070 != 1) {
        func_0015D450(D_0032F3C0);
        func_0014F848();
        switch (D_00F5FDB4) {
        case 0:
            func_0015D5E8(D_0032F3C0);
            func_0015DA40(D_0032F3C0);
            return func_0013E370(0, 2);
        case 1:
            return func_0013E370(0, 0x14);
        case 2:
            return func_0013E370(0, 0x14);
        case 3:
            func_0013E370(0, 0x14);
            break;
        }
    }
}

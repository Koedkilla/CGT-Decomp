/* Net GUI overlay (segment ovl_netgui_a): one of the menu pages.
 * Built by EE-GCC 2.9-991111 -O2 -G0. */
typedef struct {
    s32 w[8];                     /* 0x20 bytes, filled by func_001388F8 */
} NgDesc;

extern char D_0037B6C0[];
extern char D_0037B6F8[];
extern s32 D_0032EC84;            /* the selected entry */
extern s32 D_0032EC8C;
extern s32 D_00F5FA50[];          /* one widget per entry */
extern s32 D_00F5FA38;
extern s32 D_00F5FC70;            /* the page's state */

s32 func_0013D0E0(void);
s32 func_0013D108(void);
void func_0015B448(char *);
void func_0014B418(void);
void func_0012B890(s32, char *);
void func_0014B650(void);
void func_0014AFB0(void);
void func_0014ABC8(void);
void func_001388F8(NgDesc *, s32, void (*)(void), void (*)(void), s32);
s32 func_00138918(NgDesc *);
void func_00138AF8(s32);
void func_0016CE58(s32);
void func_0016CE78(s32);

/* button 0x10 newly pressed */
s32 func_0014B3C0(void)
{
    if ((func_0013D0E0() & 0x10) && !(func_0013D108() & 0x10)) {
        func_0015B448(D_0037B6F8);
        func_0014B418();
        return 1;
    }
    return 0;
}

void func_0014B548(s32 arg0, long arg1)
{
    s32 idx = arg1;

    if (idx != D_0032EC84)
        func_0012B890(D_00F5FA50[idx], D_0037B6C0);
}

void func_0014B6E8(s32 arg0)
{
    D_00F5FC70 = arg0;
    if (arg0 >= 0) {
        if (arg0 < 7) {
            NgDesc desc;

            func_001388F8(&desc, 0, func_0014B650, func_0014AFB0, 0);
            D_0032EC8C = func_00138918(&desc);
        } else if (arg0 < 14) {
            NgDesc desc;

            if (D_0032EC8C != 0)
                func_00138AF8(D_0032EC8C);
            func_001388F8(&desc, 1, func_0014B650, func_0014ABC8, 0);
            func_00138918(&desc);
        }
    }
}

void func_0014B798(s32 arg0)
{
    if (arg0) {
        if (D_00F5FA38 != 0)
            func_0016CE58(D_00F5FA38);
    } else {
        if (D_00F5FA38 != 0)
            func_0016CE78(D_00F5FA38);
    }
}

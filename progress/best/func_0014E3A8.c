/* Net GUI overlay (segment ovl_netgui_a): one of the menu pages (3 entries),
 * same layout as the matched page at 0x14BE58-0x14C000. Built by EE-GCC 2.9-991111 -O2 -G0. */
typedef struct NgPair { long a; long b; } NgPair;
typedef struct NgWidget NgWidget;
typedef struct NgLabel NgLabel;

extern NgPair D_003250A0[];
extern NgPair D_0037B890;
extern NgWidget *D_00325084;
extern u8 D_003306D5;
extern s32 D_0032ED2C;            /* the selected entry */
extern NgLabel *D_00F5FD30[];     /* one label per entry */
extern NgWidget *D_00F5FD38[];    /* one widget per entry */
extern s32 D_00F5FD18;
extern char D_00F5FD20[];
extern s32 D_00F5FD40;
extern s32 D_00F5FD44;
extern s32 D_00F5FD4C;            /* the page's state */

void func_0012B890(NgLabel *, NgPair);
void func_0014E6A0(void);
void func_0015B8A8(void);
void func_0015B8D0(void);
s32 func_0013C418(s32);
s32 func_00130998(s32, char *, s32, s32 *, s32 *);
void func_0013ED28(s32, s32);
void func_0013D828(s32, s32, s32);

void func_0014E3A8(s32 arg0, long arg1)
{
    s32 idx = arg1;

    switch (idx) {
    case 0:
        D_003306D5 = 1;
        break;
    case 1:
        D_003306D5 = 0;
        break;
    }
    func_0012B890(D_00F5FD30[D_0032ED2C], D_0037B890);
    func_0012B890(D_00F5FD30[idx], D_003250A0[4]);
    func_0015B8A8();
    D_0032ED2C = idx;
    func_0014E6A0();
}

void func_0014E460(s32 arg0, long arg1)
{
    s32 idx = arg1;

    if (idx != D_0032ED2C) {
        func_0012B890(D_00F5FD30[idx], D_0037B890);
    }
}

void func_0014E4A0(s32 arg0, long arg1)
{
    s32 idx = arg1;

    D_00325084 = D_00F5FD38[idx];
    func_0015B8D0();
    if (idx != D_0032ED2C) {
        func_0012B890(D_00F5FD30[idx], D_003250A0[3]);
    }
}

void func_0014E528(void)
{
    if (D_00F5FD4C >= 0) {
        if (D_00F5FD4C < 7) {
            D_00F5FD18 = func_00130998(func_0013C418(0x102), D_00F5FD20, 3, &D_00F5FD40, &D_00F5FD44);
            D_0032ED2C = -1;
        }
    }
    func_0013ED28(D_00F5FD40, D_00F5FD44);
    func_0013D828(D_00F5FD18, D_00F5FD4C, 0xD);
}

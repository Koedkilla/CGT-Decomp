/* identical to func_0014BF58 (matched), with its names changed by decompdecomp */
/* Net GUI overlay (segment ovl_netgui_a): one of the menu pages (3 entries).
 * Built by EE-GCC 2.9-991111 -O2 -G0. */
typedef struct NgPair { long a; long b; } NgPair;
typedef struct NgWidget NgWidget;
typedef struct NgLabel NgLabel;

typedef struct {
    char pad0[0x1100];
    char x1100[0x210];
    u8 x1310;
    u8 x1311;
    u8 x1312;
} S_0032F3C0;

extern S_0032F3C0 D_0032F3C0;
extern NgPair D_003250A0[];
extern NgPair D_0037B710;
extern NgWidget *D_00325084;
extern s32 D_0032ECBC;            /* the selected entry */
extern NgLabel *D_00F5FCA0[];     /* one label per entry */
extern NgWidget *D_00F5FCA8[];    /* one widget per entry */
extern s32 D_00F5FC88;
extern char D_00F5FC90[];
extern s32 D_00F5FCB0;
extern s32 D_00F5FCB4;
extern s32 D_00F5FCB8;
extern s32 D_00F5FCBC;            /* the page's state */

void func_0012B890(NgLabel *, NgPair);
void func_0014C148(void);
void func_0015B8A8(void);
void func_0015B8D0(void);
void func_0015DA40(S_0032F3C0 *);
s32 func_0013C418(s32);
s32 func_00130998(s32, char *, s32, s32 *, s32 *);
void func_0013ED28(s32, s32);
void func_0013D828(s32, s32, s32);

void func_0014BE58(s32 arg0, long arg1)
{
    s32 idx = arg1;

    switch (idx) {
    case 0:
        D_0032F3C0.x1311 = 1;
        D_0032F3C0.x1312 = 1;
        break;
    case 1:
        D_0032F3C0.x1311 = 0xFF;
        D_0032F3C0.x1312 = 0xFF;
        break;
    }
    func_0015DA40(&D_0032F3C0);
    func_0012B890(D_00F5FCA0[D_0032ECBC], D_0037B710);
    func_0012B890(D_00F5FCA0[idx], D_003250A0[4]);
    func_0015B8A8();
    D_0032ECBC = idx;
    func_0014C148();
}

void func_0014E4A0(s32 arg0, long arg1)
{
    s32 idx = arg1;

    D_00325084 = D_00F5FCA8[idx];
    func_0015B8D0();
    if (idx != D_0032ECBC) {
        func_0012B890(D_00F5FCA0[idx], D_003250A0[3]);
    }
}

void func_0014BFE0(void)
{
    if (D_00F5FCBC >= 0) {
        if (D_00F5FCBC < 7) {
            D_00F5FC88 = func_00130998(func_0013C418(0xEB), D_00F5FC90, 3, &D_00F5FCB0, &D_00F5FCB4);
            D_00F5FCB8 = 0;
            D_0032ECBC = -1;
        }
    }
    func_0013ED28(D_00F5FCB0, D_00F5FCB4);
    func_0013D828(D_00F5FC88, D_00F5FCBC, 0xA);
}

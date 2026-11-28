typedef struct Widget {
    s32 x0[7];
    s32 x1C;                                  /* 0x1C */
    char pad20[0x80 - 0x20];
    s32 x80;                                  /* 0x80 */
    s32 x84;
    s32 x88;
    char pad8C[0xAC - 0x8C];
    void (*xAC)(s32, struct Widget *);        /* 0xAC */
    void (*xB0)(s32, struct Widget *);        /* 0xB0 */
    char padB4[0xC0 - 0xB4];
} Widget;

extern s32 D_00F5FD78[];
extern s32 D_00F5FD88[];
extern s32 D_00F600C0[];
extern s32 D_00325044;
extern s32 D_00325084;
extern s32 D_0032ED64;
extern char D_0037B8D0[];

void func_001259B8(Widget *, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_00125AA8(Widget *);
void func_0012B890(s32, char *);
void func_00158880(s32);
void func_00151050(s32, Widget *);
void func_001510A0(s32, Widget *);
void func_001510A8(s32 a, s32 n);

void func_00151050(s32 arg0, Widget *w)
{
    s32 idx = w->x80;

    if (w->x1C >= 3) {
        func_001510A8(D_00F5FD78[idx], idx);
        w->xAC = 0;
    }
}

void func_001510A8(s32 a, s32 n)
{
    Widget w;

    func_001259B8(&w, a, 0xB, 2, 6, 0, 0x10, 6, 0x150, 0x22);
    if ((D_00325044 >> (n + 1)) & 1)
        n = n + 1;
    if (n < 2) {
        w.x80 = n + 1;
        w.xAC = func_00151050;
    } else {
        w.xB0 = func_001510A0;
    }
    func_00125AA8(&w);
}

void ovl_netgui_a_func_00151148(s32 arg0, long arg1)
{
    func_0012B890(D_00F5FD78[(s32)arg1], D_0037B8D0);
}

void func_00151208(void)
{
    if (D_00F600C0[0] != 0)
        D_0032ED64 = 0;
    else if (D_00F600C0[1] != 0)
        D_0032ED64 = 1;
    else if (D_00F600C0[2] != 0)
        D_0032ED64 = 2;
    else
        D_0032ED64 = 0;
    D_00325084 = D_00F5FD88[D_0032ED64];
    func_00158880(D_00325084);
}

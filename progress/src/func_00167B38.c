/* Net GUI overlay (segment ovl_netgui_a): a menu page. */
typedef struct NgWidget {
    u8 pad0[0x1C];
    s32 x1C;
    u8 pad20[0x60];
    s32 x80;
    u8 pad84[0x28];
    s32 xAC;
} NgWidget;

extern s32 D_00F66DC0[];
extern s32 D_00F66DC8[];
extern s32 D_00F66DF8;
extern s32 D_00325084;
extern s32 D_0033079C;

void func_0016CA58(s32, s32, s32);
s32 func_00167FF8(s32, s32);
void func_00158880(s32);
void func_0015B8A8(void);
s32 func_0013C418(s32);
void func_001350C8(s32, s32, s32, s32, void (*)(long, long), s32);
void func_00167DC0(long, long);
void func_001659D0(s32);

void func_00167B38(s32 arg0, NgWidget *w) {
    func_0016CA58(D_00F66DC0[w->x80], 0x10, 6);
}

void func_00167EE0(long arg0, long arg1) {
    s32 idx = arg1;

    D_0033079C = idx;
    func_0015B8A8();
    switch (idx) {
    case 0:
        func_001659D0(0);
        break;
    case 1:
        func_001350C8(0, 500, 250, func_0013C418(0x81), func_00167DC0, D_00325084);
        break;
    }
}

void func_00167F70(s32 arg0, NgWidget *w) {
    s32 idx = w->x80;

    if (w->x1C >= 3) {
        func_00167FF8(D_00F66DC0[idx], idx);
        w->xAC = 0;
    }
}

void func_00167FC0(void) {
    if (D_00F66DF8 != 0) {
        D_00325084 = D_00F66DC8[1];
    } else {
        D_00325084 = D_00F66DC8[0];
    }
    func_00158880(D_00325084);
}

typedef struct { s32 x, y, w, h; } NgRect;
typedef union { char s[4][4]; long l[2]; } NgOctetText;
typedef struct {
    u8 pad0[0xA8];
    void (*cb0)(void);
    void (*cb1)(void);
    void (*cb2)(void);
    u8 padB4[0xC];
} NgDlg;

extern NgOctetText D_003250A0[];
extern s32 D_0032D338[];
extern s32 D_0032726C[];
extern s32 D_00F66D60[];
extern s32 D_00F66D64[];
extern s32 D_00F66D68[];
extern s32 D_F66D70[];
extern s32 D_F66D80[];
extern char D_F66D98[][4];
extern s32 D_00F66D90[];
extern s32 D_00F66D94[];
extern void (*D_00F66DAC[])(s32);
extern char D_0037C430[];

void func_00164F70(void);
char *func_0013C418(s32 id);
void func_0012D0B8(s32, char *, char *, s32);
s32 func_00137200(void);
void func_001372C0(void);
s32 func_0012F640(s32, NgRect *, s32, s32, s32, s32, s32, char *, char *, f32);
s32 func_00130770(s32, NgRect *);
s32 func_0012FE30(s32, NgRect *, char *);
void func_0012F8E8(s32, NgRect *, char *);
void func_0016C918(s32, s32, void (*)(void), s32);
void func_00165508(void);
void func_00165550(void);
void func_00165578(void);
void ovl_netgui_a_func_001274C0(s32, s32, s32);
s32 func_00164940(s32, s32, s32, s32);
void func_0016B010(s32);
void func_0016CF38(s32, s32);
void func_001259B8(NgDlg *, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_00165398(void);
void func_001653C0(void);
void func_001654B0(void);
void func_00125AA8(NgDlg *);
void func_001722A8(s32);
void func_00158880(s32);

void func_00164B40(s32 x, s32 y, s32 w, s32 h, s32 gap, void (*cb)(s32)) {
    NgRect rect;
    NgOctetText text;
    NgRect r1;
    NgRect r2;
    NgDlg dlg;
    s32 i;
    s32 step;
    s32 fx;
    s32 bx;

    func_00164F70();
    func_0012D0B8(0, func_0013C418(2), func_0013C418(3), 0);
    if (func_00137200() != 2) {
        func_001372C0();
    }
    text = D_003250A0[8];
    for (i = 3; i >= 0; i--) {
        text.s[i][3] = 0;
    }
    rect.x = -2;
    rect.y = -2;
    rect.w = 0x284;
    if (D_0032D338[0x150] == 1) {
        rect.h = 0x204;
    } else {
        rect.h = 0x1C4;
    }
    D_00F66D64[0] = func_0012F640(D_0032726C[0], &rect, 0, 1, 0, 0, 0, text.s[0], text.s[0], 0.0f);
    step = w + gap;
    r1.x = x;
    r1.y = y;
    r1.w = step * 4;
    r1.h = h;
    D_00F66D68[0] = func_00130770(D_0032726C[0], &r1);
    fx = 0;
    for (i = 0; i < 4; i++) {
        r2.x = fx;
        r2.y = 0;
        r2.w = w;
        r2.h = h;
        D_F66D80[i] = func_00130770(D_00F66D68[0], &r2);
        D_F66D70[i] = func_0012FE30(D_00F66D68[0], &r2, D_F66D98[i]);
        if (i != 3) {
            r2.w = 20;
            r2.x += w - 5;
            func_0012F8E8(D_00F66D68[0], &r2, D_0037C430);
        }
        func_0016C918(D_F66D70[i], 6, func_00165508, i);
        func_0016C918(D_F66D70[i], 7, func_00165550, i);
        func_0016C918(D_F66D70[i], 0x58, func_00165578, 0);
        ovl_netgui_a_func_001274C0(1, D_F66D70[i], 0);
        fx += step;
    }
    bx = x + step * 2 + 20;
    D_00F66D90[0] = func_00164940(D_0032726C[0], bx, y - 25, 0);
    func_0016B010(D_00F66D90[0]);
    func_0016CF38(D_00F66D90[0], 0);
    D_00F66D94[0] = func_00164940(D_0032726C[0], bx, y + h + 5, 1);
    func_0016B010(D_00F66D94[0]);
    func_0016CF38(D_00F66D94[0], 0);
    func_001259B8(&dlg, D_00F66D64[0], 0, 2, 8, 3, 0, 0, 0, 0);
    dlg.cb0 = func_00165398;
    dlg.cb1 = func_001653C0;
    dlg.cb2 = func_001654B0;
    func_00125AA8(&dlg);
    func_001722A8(D_00F66D68[0]);
    func_00158880(D_F66D70[0]);
    D_00F66DAC[0] = cb;
    D_00F66D60[0] = 1;
}

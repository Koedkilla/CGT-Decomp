/* Net GUI overlay (segment ovl_netgui_a): menu pages.
 * EE-GCC 2.9-991111 cc1 -O2 -G0. */
typedef struct NgWidget {
    u8 pad0[0x1C];
    s32 x1C;
    u8 pad20[0x60];
    s32 x80;
    u8 pad84[0x28];
    s32 xAC;
} NgWidget;

typedef struct NgSlot {
    s32 id;
    u8 pad4[0x50C];
} NgSlot;                             /* 0x510 bytes */

typedef struct NgThreadParam {
    s32 unk0;
    s32 unk4;
    void (*unk8)(void);
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} NgThreadParam;                      /* 0x20 bytes */

extern s32 D_00F5FD78[];
extern char D_0037B918[];
extern s32 D_00325084;
extern s32 D_003252C4;
extern NgSlot D_003252C8[];
extern s32 D_00F60450;
extern char D_0032EDB0[];

s32 func_001510A8(s32, s32);
void func_0015B448(char *);
void func_00158880(s32);
void func_001388F8(NgThreadParam *, s32, void (*)(void), void (*)(void), void (*)(void));
s32 func_00138918(NgThreadParam *);
void func_001372E8(s32);
void func_001372F0(char *, s32);
void func_00153138(void);
void func_0012BBF8(void);
void func_00153260(void);

void func_00151050(s32 arg0, NgWidget *w) {
    s32 idx = w->x80;

    if (w->x1C >= 3) {
        func_001510A8(D_00F5FD78[idx], idx);
        w->xAC = 0;
    }
}

void func_0014FCE0(void) {
    func_0015B448(D_0037B918);
    func_00158880(D_00325084);
}

void func_0014F848(void) {
    s32 i;

    for (i = 4; i >= 0; i--) {
        D_003252C8[i].id = -1;
    }
    D_003252C4 = 0;
}

void func_001531C0(void) {
    NgThreadParam param;

    func_001388F8(&param, 0, 0, func_00153260, 0);
    D_00F60450 = func_00138918(&param);
    func_001372E8(4);
    func_001372F0(D_0032EDB0, 0x67);
    func_00153138();
    func_0012BBF8();
}

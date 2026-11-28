typedef struct NgWidget {
    u8 pad0[0x1C];
    s32 x1C;
    u8 pad20[0x60];
    s32 x80;
    u8 pad84[0x28];
    s32 xAC;
} NgWidget;

extern s32 D_00F66DC0[];
s32 func_00167FF8(s32, s32);

void func_00167F70(s32 arg0, NgWidget *w) {
    s32 idx = w->x80;

    if (w->x1C >= 3) {
        func_00167FF8(D_00F66DC0[idx], idx);
        w->xAC = 0;
    }
}

typedef struct {
    s32 unk0;
    s32 unk4;
    void (*unk8)(void);
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} NgPageDesc;

extern char func_00330398[];
extern char func_003271F0[];
void func_001388F8(NgPageDesc *, s32, void (*)(void), void (*)(void), void (*)(void));
s32 func_00138918(NgPageDesc *);
void func_00138AF8(s32);
void func_00168080(void);
void func_00167318(void);
void func_00167060(void);
void func_00168408(void);
void func_0012AA50(s32, s32, s32);
void func_0016CE78(s32);
void func_001682F8(void);

void func_00168230(s32 arg0) {
    *(s32 *)0xF66DFC = arg0;
    if (arg0 >= 0) {
        if (arg0 < 7) {
            NgPageDesc desc;

            func_001388F8(&desc, 1, func_00168080, func_00167318, NULL);
            *(s32 *)(func_00330398 + 0x408) = func_00138918(&desc);
        } else if (arg0 < 14) {
            NgPageDesc desc;

            if (*(s32 *)(func_00330398 + 0x408) != 0) {
                func_00138AF8(*(s32 *)(func_00330398 + 0x408));
            }
            func_001388F8(&desc, 1, func_00168080, func_00167060, NULL);
            func_00138918(&desc);
        }
    }
}

void func_001682F8(void) {
    if (*(s32 *)(func_003271F0 + 0x40) != 0) {
        func_0012AA50(*(s32 *)(func_003271F0 + 0x40), 0, 0);
    }
    if (*(s32 *)(func_003271F0 + 0x48) != 0) {
        func_0012AA50(*(s32 *)(func_003271F0 + 0x48), 0, 0);
    }
    if (*(s32 *)0xF66DF8 != 0 && *(s32 *)0xF66DC8 != 0) {
        func_0016CE78(*(s32 *)0xF66DC8);
    }
    if ((*(s32 *)0x325044 & 2) && *(s32 *)0xF66DCC != 0) {
        func_0016CE78(*(s32 *)0xF66DCC);
    }
}

void func_00168388(void) {
    NgPageDesc desc;

    func_001388F8(&desc, 0, NULL, func_00168408, NULL);
    *(s32 *)0xF66DE4 = func_00138918(&desc);
    *(s32 *)(func_00330398 + 0x404) = 0;
    func_001682F8();
}

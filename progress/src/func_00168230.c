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

extern s32 D_00F66DC0[];
extern char func_00330398[];
extern s32 D_00327230;
extern s32 D_00327238;
extern s32 D_00F66DF8;
extern s32 D_00F66DC8;
extern s32 D_00F66DCC;
extern s32 D_00325044;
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
    D_00F66DC0[15] = arg0;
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
    if (D_00327230 != 0) {
        func_0012AA50(D_00327230, 0, 0);
    }
    if (D_00327238 != 0) {
        func_0012AA50(D_00327238, 0, 0);
    }
    if (D_00F66DF8 != 0 && D_00F66DC8 != 0) {
        func_0016CE78(D_00F66DC8);
    }
    if ((D_00325044 & 2) && D_00F66DCC != 0) {
        func_0016CE78(D_00F66DCC);
    }
}

void func_00168388(void) {
    NgPageDesc desc;

    func_001388F8(&desc, 0, NULL, func_00168408, NULL);
    D_00F66DC0[9] = func_00138918(&desc);
    *(s32 *)(func_00330398 + 0x404) = 0;
    func_001682F8();
}

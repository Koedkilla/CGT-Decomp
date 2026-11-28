typedef struct NgPair { long a; long b; } NgPair;
typedef struct NgWidget NgWidget;
typedef struct NgLabel NgLabel;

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

extern NgWidget *D_00F60188[];
extern NgLabel *D_00F60170[];
extern NgWidget *D_00325084;
extern NgPair D_003250A0[];
extern s32 D_0032ED9C;
void func_0012B890(NgLabel *, NgPair);
void func_0015B8D0(void);

void func_00152358(s32 arg0, long arg1)
{
    s32 idx = arg1;

    D_00325084 = D_00F60188[idx];
    func_0015B8D0();
    if (idx != D_0032ED9C) {
        func_0012B890(D_00F60170[idx], D_003250A0[3]);
    }
}

extern s32 D_00F601B8;
extern s32 D_0032EDA0;
void func_001388F8(NgPageDesc *, s32, void (*)(void), void (*)(void), void (*)(void));
s32 func_00138918(NgPageDesc *);
void func_00138AF8(s32);
void func_001523E0(void);
void func_00151E08(void);
void func_00151AF0(void);

void func_00152488(s32 arg0)
{
    D_00F601B8 = arg0;
    if (arg0 >= 0) {
        if (arg0 < 7) {
            NgPageDesc desc;
            func_001388F8(&desc, 1, func_001523E0, func_00151E08, NULL);
            D_0032EDA0 = func_00138918(&desc);
        } else if (arg0 < 14) {
            NgPageDesc desc2;
            if (D_0032EDA0 != 0) {
                func_00138AF8(D_0032EDA0);
            }
            func_001388F8(&desc2, 1, func_001523E0, func_00151AF0, NULL);
            func_00138918(&desc2);
        }
    }
}

extern NgWidget *D_00327230;
extern NgWidget *D_00327238;
void func_0012AA50(NgWidget *, s32, s32);

void func_00152550(void)
{
    if (D_00327230 != NULL) {
        func_0012AA50(D_00327230, 0, 0);
    }
    if (D_00327238 != NULL) {
        func_0012AA50(D_00327238, D_0032ED9C != -1, 0x40);
    }
}

extern s32 D_00F601A0;
void func_00152630(void);
void func_0012BBF8(void);

void func_001525A8(void)
{
    NgPageDesc desc;

    func_001388F8(&desc, 0, NULL, func_00152630, NULL);
    D_00F601A0 = func_00138918(&desc);
    func_00152550();
    func_0012BBF8();
}

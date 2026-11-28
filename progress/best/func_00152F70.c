/* identical to func_00142DF8 (matched), with its names changed by decompdecomp */
typedef struct NgPair {
    long a;
    long b;
} NgPair;

typedef struct NgWidget NgWidget;
typedef struct NgLabel NgLabel;

typedef struct NgThreadParam {
    s32 unk0;
    s32 unk4;
    void (*unk8)(void);
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} NgThreadParam;

extern NgWidget *D_00F59840[];
extern NgLabel *D_00F59850[];
extern NgWidget *D_00325084;
extern NgPair D_003250A0[];

extern NgWidget *D_00327230;
extern NgWidget *D_00327238;
extern u8 D_00F59868[];

extern s32 D_0032E52C;
extern s32 D_00F59F70;
extern s32 D_0032E524;
extern char D_0032E4A0[];
extern u8 D_0032F3C0[];

void func_0012B890(NgLabel *, NgPair);
void func_0015B8D0(void);
void func_0012AA50(NgWidget *, s32, s32);
s32 func_0013EC80(void);
s32 func_0019CEC8(u8 *);
void func_001388F8(NgThreadParam *, s32, void (*)(void), void (*)(void), void (*)(void));
s32 func_00138918(NgThreadParam *);
void func_001372E8(s32);
void func_001372F0(char *, s32);
void func_0012BBF8(void);
void func_00143148(void);
void func_0015DA40(u8 *);
void func_0013E370(s32, s32);

void func_00152F70(s32 arg0, long arg1)
{
    s32 idx = arg1;

    D_00325084 = D_00F59840[idx];
    func_0012B890(D_00F59850[idx], D_003250A0[3]);
    func_0015B8D0();
}

void func_00142FF0(void)
{
    s32 enable = 1;

    if (D_00327230 != NULL) {
        func_0012AA50(D_00327230, func_0013EC80() == 0, 0x40);
    }
    if (func_0019CEC8(D_00F59868) == 0) {
        enable = 0;
    }
    if (D_00327238 != NULL) {
        func_0012AA50(D_00327238, enable, 0x40);
    }
}

void func_00143078(s32 arg0)
{
    NgThreadParam param;

    func_001388F8(&param, 0, 0, func_00143148, 0);
    D_00F59F70 = func_00138918(&param);
    D_0032E52C = arg0;
    D_0032E524 = 0;
    func_001372E8(4);
    func_001372F0(D_0032E4A0, 0x16);
    func_0012BBF8();
}

void func_00143118(void)
{
    func_0015DA40(D_0032F3C0);
    func_0013E370(1, 10);
}

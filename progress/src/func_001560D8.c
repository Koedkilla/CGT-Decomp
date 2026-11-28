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

extern NgWidget *D_00F60CB0[];
extern NgLabel *D_00F60CA8[];
extern NgWidget *D_00325084;
extern NgPair D_003250A0[];
extern s32 D_0032F2C4;
extern s32 D_0032F2C8;
extern s32 D_00F60C90;
extern char D_00F60C98[];
extern s32 D_00F60CB8;
extern s32 D_00F60CBC;
extern s32 D_00F60CC0;

void func_0012B890(NgLabel *, NgPair);
void func_0015B8D0(void);
s32 func_0013C418(s32);
s32 func_00130998(s32, char *, s32, s32 *, s32 *);
void func_0013ED28(s32, s32);
void func_0013D828(s32, s32, s32);
void func_001388F8(NgPageDesc *, s32, void (*)(void), void (*)(void), void (*)(void));
s32 func_00138918(NgPageDesc *);
void func_00138AF8(s32);
void func_00155C68(void);
void func_00155938(void);

void func_00156050(s32 arg0, long arg1)
{
    s32 idx = arg1;

    D_00325084 = D_00F60CB0[idx];
    func_0015B8D0();
    if (idx != D_0032F2C4) {
        func_0012B890(D_00F60CA8[idx], D_003250A0[3]);
    }
}

void func_001560D8(void) {
    if (D_00F60CC0 >= 0) {
        if (D_00F60CC0 < 7) {
            D_00F60C90 = func_00130998(func_0013C418(0x111), D_00F60C98, 2, NULL, &D_00F60CB8);
            D_00F60CBC = 0;
            D_0032F2C4 = -1;
        }
    }
    func_0013ED28(0, D_00F60CB8);
    func_0013D828(D_00F60C90, D_00F60CC0, 0xF);
}

void func_00156180(s32 arg0) {
    D_00F60CC0 = arg0;
    if (arg0 >= 0) {
        if (arg0 < 7) {
            NgPageDesc desc;

            func_001388F8(&desc, 1, func_001560D8, func_00155C68, NULL);
            D_0032F2C8 = func_00138918(&desc);
        } else if (arg0 < 14) {
            NgPageDesc desc;

            if (D_0032F2C8 != 0) {
                func_00138AF8(D_0032F2C8);
            }
            func_001388F8(&desc, 1, func_001560D8, func_00155938, NULL);
            func_00138918(&desc);
        }
    }
}

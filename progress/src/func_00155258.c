typedef struct NgWidget NgWidget;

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

extern s32 D_00330700;
extern s32 D_0033072C;
extern NgWidget *D_00325084;
extern s32 D_00F60C20;
extern char D_00F60C24[];
extern NgWidget *D_00F60C28;
extern s32 D_00F60C34;
extern s32 D_00F60C38;
extern s32 D_00F60C50;
extern s32 D_00F60C54;

s32 func_0015FF00(void);
void func_0012BBF8(void);
void func_001388F8(NgPageDesc *, s32, void (*)(void), void (*)(void), void (*)(void));
s32 func_00138918(NgPageDesc *);
void func_00138AF8(s32);
s32 func_0013C418(s32);
s32 func_00130998(s32, char *, s32, s32 *, s32);
void func_0013ED28(s32, s32);
void func_0013D828(s32, s32, s32);
void func_00158880(NgWidget *);
void func_00155158(void);
void func_00154BD8(void);
void func_00154D68(void);
void func_00154FF0(void);
s32 func_00155258(void);

void func_00154FF0(void) {
    if (D_00F60C50 >= 0) {
        if (D_00F60C50 < 7) {
            D_00F60C20 = func_00130998(func_0013C418(0xD7), D_00F60C24, 1, &D_00F60C34, 0);
            D_00F60C38 = 0;
        }
    }
    func_0013ED28(D_00F60C34, 0);
    func_0013D828(D_00F60C20, D_00F60C50, 7);
}

void func_00155090(s32 arg0) {
    D_00F60C50 = arg0;
    if (arg0 >= 0) {
        if (arg0 < 7) {
            NgPageDesc desc;

            func_001388F8(&desc, 1, func_00154FF0, func_00154D68, NULL);
            D_00F60C54 = func_00138918(&desc);
        } else if (arg0 < 14) {
            NgPageDesc desc;

            if (D_00F60C54 != 0) {
                func_00138AF8(D_00F60C54);
            }
            func_001388F8(&desc, 1, func_00154FF0, func_00154BD8, NULL);
            func_00138918(&desc);
        }
    }
}

void func_001551C0(void) {
    NgPageDesc desc;

    func_001388F8(&desc, 0, NULL, (void (*)(void))func_00155258, NULL);
    D_00F60C38 = func_00138918(&desc);
    D_00325084 = D_00F60C28;
    func_00158880(D_00325084);
    func_00155158();
    func_0012BBF8();
}

s32 func_00155258(void) {
    if (func_0015FF00() != 0) {
        return 0;
    }
    switch (D_00330700) {
    case 0:
    case 1:
    case 2:
        break;
    case 3:
        func_0012BBF8();
        break;
    }
    D_0033072C = -1;
    return 0;
}

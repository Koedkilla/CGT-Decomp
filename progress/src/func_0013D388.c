typedef struct {
    s32 *data;
    s32 unk4;
    s32 unk8;
    s32 count;
    s32 unk10;
} IdList;

typedef struct NgScreen NgScreen;
struct NgScreen {
    s32 unk0;
    s32 (*unk4)(NgScreen *);
    char pad8[0x10];
    void (*unk18)(s32);
    char pad1C[4];
    void (*unk20)(NgScreen *);
};

typedef struct {
    char pad0[0x80];
    s32 unk80;
} NgEvent;

extern IdList D_0032DF80[];
extern s32 D_0032DB74[];
extern NgScreen *D_0032DB80[];
extern s32 D_0032DB4C[];
extern s32 D_0032DB50[];
extern s32 D_0032507C[];

void func_0013B0F8(IdList *list);
void func_00159308(s32 arg0, s32 arg1);

void func_0013ECA8(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        func_0013B0F8(&D_0032DF80[i]);
    }
}

void func_0013D388(s32 arg0, NgEvent *arg1) {
    NgScreen *screen = D_0032DB80[D_0032DB74[0]];

    screen->unk18(arg1->unk80);
}

void func_0013CEF0(s32 arg0, s32 arg1) {
    *(s32 *)0xF57670 = arg0;
    if (arg1 != 0) {
        D_0032DB4C[0] = 0x40;
        D_0032DB50[0] = 0x20;
        D_0032507C[0] = 1;
    } else {
        D_0032DB4C[0] = 0x20;
        D_0032DB50[0] = 0x40;
    }
}

void func_0013CE10(s32 arg0) {
    func_00159308(arg0, 0x3C);
}

extern s32 D_00F57AAC[];
extern s32 D_00325084[];
extern s32 D_0032DB78[];
extern s32 D_0032DB74[];
extern s32 D_00F597A0[];

void func_001350C8(s32, s32, s32, s32, void (*)(void), s32);
s32 func_0013C418(s32);
void func_0013F048(void);
void func_0013F070(void);

void func_0013F160(void)
{
    if (D_00F57AAC[0] != 0) {
        func_001350C8(0, 500, 250, func_0013C418(0x66), func_0013F048, D_00325084[0]);
    } else {
        func_001350C8(0, 500, 250, func_0013C418(0x67), func_0013F070, D_00325084[0]);
    }
}

void func_0013E370(s32, s32);

void func_0013E348(void)
{
    if (D_0032DB78[0] > 0) {
        func_0013E370(6, -1);
    } else {
        func_0013E370(3, 0);
    }
}

typedef struct NgScreen NgScreen;
struct NgScreen {
    s32 unk0;
    s32 (*unk4)(NgScreen *);
    char pad8[0x18];
    void (*unk20)(NgScreen *);
    char pad24[4];
    void (*unk28)(NgScreen *);
};

extern NgScreen *D_0032DB80[];

void func_0013E300(void)
{
    NgScreen *screen = D_0032DB80[D_0032DB74[0]];

    if (screen->unk28 != NULL) {
        screen->unk28(screen);
    }
}

typedef struct NetTask {
    s32 unk0;
    s32 unk4;
    void (*unk8)(void);
    s32 unkC[5];
} NetTask;

void func_001388F8(NetTask *, s32, void (*)(void), void (*)(void), void (*)(void));
s32 func_00138918(NetTask *);
void func_00140D40(void);
void func_0013FD88(void);
void func_00140560(void);

void func_00140E58(s32 arg0)
{
    D_00F597A0[0] = arg0;
    if (arg0 >= 0) {
        if (arg0 < 7) {
            NetTask t;

            func_001388F8(&t, 1, func_00140D40, func_0013FD88, NULL);
            func_00138918(&t);
        } else if (arg0 < 14) {
            NetTask t2;

            func_001388F8(&t2, 1, func_00140D40, func_00140560, NULL);
            func_00138918(&t2);
        }
    }
}

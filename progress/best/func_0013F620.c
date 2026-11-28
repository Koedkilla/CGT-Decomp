extern s32 D_00325084[];
extern s32 D_0032E004[];
extern s32 D_00F57AA8[];

void func_001350C8(s32, s32, s32, s32, void (*)(void), s32);
s32 func_0013C418(s32);
void func_0013F048(void);

void func_0013F220(s32 arg0)
{
    s32 msg = 0;

    switch (arg0) {
    case 10:
        msg = func_0013C418(0x6A);
        break;
    case 11:
        msg = func_0013C418(0x69);
        break;
    case -1:
        msg = func_0013C418(0x6B);
        break;
    }
    func_001350C8(2, 500, 250, msg, func_0013F048, D_00325084[0]);
}

void func_0013F2B8(s32 arg0)
{
    switch (arg0) {
    case 0:
        D_0032E004[0] = 3;
        break;
    case 1:
        func_001350C8(2, 500, 250, func_0013C418(0x68), func_0013F048, D_00325084[0]);
        D_0032E004[0] = 0;
        break;
    }
}

void func_0013F0D8(void)
{
    D_0032E004[0] = 4;
}

typedef struct NetTask {
    s32 unk0;
    s32 unk4;
    void (*unk8)(void);
    s32 unkC[5];
} NetTask;

void func_001388F8(NetTask *, s32, void (*)(void), void (*)(void), void (*)(void));
s32 func_00138918(NetTask *);
void func_0013F520(void);
void func_0015E9F8(void);
void func_0015EA20(void);
void func_0015EBF0(void);

void func_0013F620(void)
{
    NetTask t;

    if (D_00F57AA8[0] == 0) {
        func_001388F8(&t, 1, func_0015E9F8, func_0015EA20, func_0015EBF0);
        t.unk8 = func_0013F520;
        D_00F57AA8[0] = func_00138918(&t);
    }
}

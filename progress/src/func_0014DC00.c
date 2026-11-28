/* identical to func_001410A8 (matched), with its names changed by decompdecomp */
/* identical to func_00153260 (matched), with its names changed by decompdecomp */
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
s32 func_0015FF00(void);
void func_0012BBF8(void);

s32 func_0014DC00(void)
{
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

extern s32 D_00F60BD0;
extern s32 D_0032F1FC;
void func_001388F8(NgPageDesc *, s32, void (*)(void), void (*)(void), void (*)(void));
s32 func_00138918(NgPageDesc *);
void func_001540D0(void);
void func_00153F40(void);

void func_00153FA8(void)
{
    NgPageDesc desc;

    func_001388F8(&desc, 0, NULL, func_001540D0, NULL);
    D_00F60BD0 = func_00138918(&desc);
    D_0032F1FC = 0;
    func_00153F40();
    func_0012BBF8();
}

extern NgWidget *D_00325084;
s32 func_0013C418(s32);
void func_001350C8(s32, s32, s32, s32, void (*)(void), NgWidget *);
void func_0013E370(s32, s32);

void func_00154020(s32 arg0)
{
    if (arg0 >= 0) {
        func_0013E370(1, 7);
    } else {
        func_001350C8(2, 500, 250, func_0013C418(0x6D), NULL, D_00325084);
    }
}

extern u8 D_00326E1C[];
void func_0015D328(u8 *);
void func_0015D338(void);
void func_0015D360(void);
void func_0015D418(void);

void func_00154070(void)
{
    NgPageDesc desc;

    func_001388F8(&desc, 1, func_0015D338, func_0015D360, func_0015D418);
    desc.unk8 = (void (*)(void))func_00154020;
    func_0015D328(D_00326E1C);
    func_00138918(&desc);
}

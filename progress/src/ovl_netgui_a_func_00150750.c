/* identical to func_0014FFB8 (matched), with its names changed by decompdecomp */
extern s32 D_00F5FD78[];
extern char D_0037B8D0[];
void func_0012B890(s32, char *);

void ovl_netgui_a_func_00151148(s32 arg0, long arg1)
{
    func_0012B890(D_00F5FD78[(s32)arg1], D_0037B8D0);
}

extern s32 D_00F60120;
extern s32 D_00325084;
s32 func_0013C418(s32);
void func_001350C8(s32, s32, s32, s32, void (*)(void), s32);
void func_0014F968(void);
void func_00150068(void);

void func_00150008(s32 arg0)
{
    if (arg0 >= 0) {
        D_00F60120++;
        func_00150068();
    } else {
        func_001350C8(2, 500, 250, func_0013C418(0x33), func_0014F968, D_00325084);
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

void func_001388F8(NgPageDesc *, s32, void (*)(void), void (*)(void), void (*)(void));
void func_00138A30(s32, NgPageDesc *);
void func_0015EF38(void);
void func_0015EF60(void);
void func_0015F4E0(void);
void func_001506D0(void);

void ovl_netgui_a_func_00150750(void)
{
    NgPageDesc desc;

    func_001388F8(&desc, 1, func_0015EF38, func_0015EF60, func_0015F4E0);
    desc.unk8 = func_001506D0;
    func_00138A30(0, &desc);
}

extern s32 D_00F601B8;
extern s32 D_00F60150;
extern s32 D_00F601A0;
extern s32 D_00F6019C;
extern s32 D_00F60158[];
extern s32 D_0032ED9C;
s32 func_00130998(s32, s32 *, s32, s32, s32 *);
void func_0013ED28(s32, s32);
void func_0013D828(s32, s32, s32);

void func_001523E0(void)
{
    if (D_00F601B8 >= 0 && D_00F601B8 < 7) {
        D_00F60150 = func_00130998(func_0013C418(0xC9), D_00F60158, 2, 0, &D_00F6019C);
        D_0032ED9C = -1;
        D_00F601A0 = 0;
    }
    func_0013ED28(0, D_00F6019C);
    func_0013D828(D_00F60150, D_00F601B8, 6);
}

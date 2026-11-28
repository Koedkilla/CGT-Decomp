typedef struct NgPair { long a; long b; } NgPair;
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

extern s32 D_00F601B8;
extern s32 D_00F60150;
extern s32 D_00F601A0;
extern s32 D_00F6019C;
extern s32 D_00F60158[];
extern s32 D_0032ED9C;
s32 func_0013C418(s32);
s32 func_00130998(s32, s32 *, s32, s32 *, s32 *);
void func_0013ED28(s32, s32);
void func_0013D828(s32, s32, s32);

void func_001523E0(void)
{
    if (D_00F601B8 >= 0) {
        if (D_00F601B8 < 7) {
            D_00F60150 = func_00130998(func_0013C418(0xC9), D_00F60158, 2, NULL, &D_00F6019C);
            D_00F601A0 = 0;
            D_0032ED9C = -1;
        }
    }
    func_0013ED28(0, D_00F6019C);
    func_0013D828(D_00F60150, D_00F601B8, 6);
}

extern NgLabel *D_00F601E8[];
extern NgPair D_0037BD10;
extern s32 D_00325080;
void func_0012B890(NgLabel *, NgPair);
s32 func_00137200(void);
void func_0016D0D8(s32, s32);

void func_00152EF0(s32 arg0, long arg1)
{
    s32 idx = arg1;

    if (func_00137200() == 2) {
        func_0012B890(D_00F601E8[idx], D_0037BD10);
        if (D_00325080 != 0) {
            func_0016D0D8(arg0, 0);
            D_00325080 = 0;
        }
    }
}

extern s32 D_00F60468;
extern s32 D_00F601C0;
extern s32 D_00F601C4[];
extern s32 D_00F601EC;
extern s32 D_00F601F0;
extern u8 D_00F601F8[];
extern u8 D_0037BD20[];
extern s32 D_00F60450;

void func_00152FC8(void)
{
    if (D_00F60468 >= 0) {
        if (D_00F60468 < 7) {
            D_00F601C0 = func_00130998(func_0013C418(0x118), D_00F601C4, 3, &D_00F601EC, &D_00F601F0);
            D_00F601F8[0] = D_0037BD20[0];
            D_00F60450 = 0;
        }
    }
    func_0013ED28(D_00F601EC, D_00F601F0);
    func_0013D828(D_00F601C0, D_00F60468, 0x10);
}

void func_001388F8(NgPageDesc *, s32, void (*)(void), void (*)(void), void (*)(void));
s32 func_00138918(NgPageDesc *);
void func_00152AD0(void);
void ovl_netgui_a_func_00152698(void);

void func_00153088(s32 arg0)
{
    D_00F60468 = arg0;
    if (arg0 >= 0) {
        if (arg0 < 7) {
            NgPageDesc desc;
            func_001388F8(&desc, 1, func_00152FC8, func_00152AD0, NULL);
            func_00138918(&desc);
        } else if (arg0 < 14) {
            NgPageDesc desc2;
            func_001388F8(&desc2, 1, func_00152FC8, ovl_netgui_a_func_00152698, NULL);
            func_00138918(&desc2);
        }
    }
}

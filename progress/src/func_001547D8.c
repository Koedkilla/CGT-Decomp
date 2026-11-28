typedef struct NgPair { long a; long b; } NgPair;
typedef struct NgLabel NgLabel;

extern NgLabel *D_00F60C08[];
extern NgPair D_0037C080;
extern s32 D_0032F234;

void func_0012B890(NgLabel *, NgPair);

void func_001547D8(s32 arg0, long arg1)
{
    s32 idx = arg1;

    if (idx != D_0032F234)
        func_0012B890(D_00F60C08[idx], D_0037C080);
}

extern s32 D_00330700;
extern s32 D_0033072C;
s32 func_0015FF00(void);
void func_0012BBF8(void);

s32 func_00154B70(void)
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

extern s32 D_0032DB4C;
s32 func_0013D0E0(void);
s32 func_0013D108(void);
void func_00154F30(void);

s32 func_00154ED8(void)
{
    if ((func_0013D0E0() & D_0032DB4C) == 0) {
        return 0;
    }
    if ((func_0013D108() & D_0032DB4C) != 0) {
        return 0;
    }
    func_00154F30();
    return 1;
}

typedef struct { s32 a, b, c; } NetTrip;

typedef struct {
    u8 pad0[0x204];
    char s204[0x100];
    char s304[0x100];
    char s404[0x100];
    NetTrip t504;
} NetEntry;

extern s32 D_003252C4;
extern NetEntry D_003252C8[];
extern NetEntry D_00326C18;

void ovl_netgui_a_func_0019CDB0(char *, char *);
void func_0013E370(s32, s32);

void func_00154F30(void)
{
    D_003252C8[D_003252C4].t504 = D_00326C18.t504;
    ovl_netgui_a_func_0019CDB0(D_003252C8[D_003252C4].s304, D_00326C18.s304);
    ovl_netgui_a_func_0019CDB0(D_003252C8[D_003252C4].s404, D_00326C18.s404);
    ovl_netgui_a_func_0019CDB0(D_003252C8[D_003252C4].s204, D_00326C18.s204);
    func_0013E370(6, -1);
}

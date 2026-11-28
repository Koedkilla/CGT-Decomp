typedef struct {
    char pad0[0x1100];
    char x1100[0x210];
    u8 x1310;
} S_0032F3C0;

typedef struct {
    char unk0[0x40];
    char unk40[0x10];
} S_003250A0;

extern S_0032F3C0 D_0032F3C0;
extern S_003250A0 D_003250A0;
extern char D_00327128[];
extern char D_0037B6C0[];
extern s32 D_0032EC84;
extern s32 D_0032EC88;
extern s32 D_00F5FA50[];
extern s32 D_00F5FA38;
extern s32 D_00F5FA60;
extern s32 D_00F5FA64;
extern s32 D_00F5FA68;
extern s32 D_00F5FC70;

void func_0012B890(s32, char *);
void func_0013D828(s32, s32, s32);
void func_0013E370(s32, s32);
void func_0013ED28(s32, s32);
void func_0014B7D0(void);
void func_0015B8A8(void);
void func_0015DA40(S_0032F3C0 *);
void func_0016CE58(s32);
char *ovl_netgui_a_func_0019CDB0(char *, char *);

void func_0014B418(void)
{
    if (D_0032EC88 == 0) {
        func_0015B8A8();
        ovl_netgui_a_func_0019CDB0(D_00327128, D_0032F3C0.x1100);
        D_0032F3C0.x1310 = 1;
        func_0013E370(5, 0xF);
        func_0015DA40(&D_0032F3C0);
    }
}

void func_0014B488(s32 arg0, long arg1)
{
    s32 idx = arg1;
    S_003250A0 *p;

    switch (idx) {
    case 0:
        D_0032F3C0.x1310 = 1;
        break;
    case 1:
        D_0032F3C0.x1310 = 0;
        break;
    }
    func_0015DA40(&D_0032F3C0);
    func_0012B890(D_00F5FA50[D_0032EC84], D_0037B6C0);
    p = &D_003250A0;
    func_0012B890(D_00F5FA50[idx], p->unk40);
    func_0015B8A8();
    D_0032EC84 = idx;
    func_0014B7D0();
}

void func_0014B548(s32 arg0, long arg1)
{
    s32 idx = arg1;

    if (idx != D_0032EC84)
        func_0012B890(D_00F5FA50[idx], D_0037B6C0);
}

void func_0014B650(void)
{
    if (D_00F5FC70 >= 0) {
        if (D_00F5FC70 < 7) {
            if (D_00F5FA38 != 0)
                func_0016CE58(D_00F5FA38);
            D_00F5FA68 = 0;
            D_0032EC84 = -1;
            D_0032EC88 = -1;
        }
    }
    func_0013ED28(D_00F5FA60, D_00F5FA64);
    func_0013D828(D_00F5FA38, D_00F5FC70, 0xE);
}

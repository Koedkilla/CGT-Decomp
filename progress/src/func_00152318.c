typedef struct { char unk0[0x40]; char unk40[0x10]; } S_003250A0;

extern s32 D_0032ED9C;
extern s32 D_00F60170[];
extern char D_0037B970[];
extern s32 D_00330700;
extern s32 D_0033072C;
extern s32 D_0032711C;
extern s32 D_0032F234;
extern s32 D_00F60C08[];
extern char D_0037C080[];
extern S_003250A0 D_003250A0;

void func_0012B890(s32, char *);
s32 func_0015FF00(void);
void func_0012BBF8(void);
void func_0015B8A8(void);
void func_00154A20(void);

void func_00152318(s32 arg0, long arg1)
{
    s32 idx = arg1;

    if (idx != D_0032ED9C)
        func_0012B890(D_00F60170[idx], D_0037B970);
}

s32 func_00152630(void)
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

s32 func_001540D0(void)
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

void func_00154748(s32 arg0, long arg1)
{
    s32 idx = arg1;
    S_003250A0 *p;

    D_0032711C = idx;
    func_0012B890(D_00F60C08[D_0032F234], D_0037C080);
    p = &D_003250A0;
    func_0012B890(D_00F60C08[idx], p->unk40);
    func_0015B8A8();
    D_0032F234 = idx;
    func_00154A20();
}

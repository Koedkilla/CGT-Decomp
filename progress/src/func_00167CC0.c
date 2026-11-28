typedef struct NgItem {
    char pad0[0x80];
    s32 x80;
} NgItem;

typedef struct NgArg {
    s32 type;
    long value;
} NgArg;

typedef struct NgName {
    char s[0x40];
} NgName;

extern s32 D_00F66DC0[];
extern s32 D_00F66DC8[];
extern s32 D_003252C0;
extern char D_0037C5B0[];
extern s32 D_00325074;
extern s32 D_00325084;
extern NgName D_003250A0[];

void func_0016CA58(s32, s32, s32);
void func_001259A8(u8 *);
s32 func_0013C418(s32);
void func_0016C7F8(s32, NgArg *, s32);
void func_0012B890(s32, void *);
void func_0015B8D0(void);
void func_00167B60(s32);

void func_00167B38(s32 arg0, NgItem *item)
{
    func_0016CA58(D_00F66DC0[item->x80], 0x10, 6);
}

void func_00167CC0(u8 *arg0, NgItem *item)
{
    NgArg args[8];

    func_001259A8(arg0);
    args[0].type = 0x66;
    args[0].value = func_0013C418(item->x80 + 0x140);
    func_0016C7F8(D_003252C0, args, 1);
}

void func_00167D10(s32 arg0, long arg1)
{
    func_0012B890(D_00F66DC0[(s32)arg1], D_0037C5B0);
}

void func_00167D38(s32 arg0, long arg1)
{
    s32 idx = arg1;

    D_00325084 = D_00F66DC8[idx];
    func_0012B890(D_00F66DC0[idx], &D_003250A0[1]);
    func_0015B8D0();
    if (D_00325074 != 0) {
        func_00167B60(idx);
    }
}

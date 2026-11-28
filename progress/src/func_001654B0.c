typedef struct NgPair {
    long a;
    long b;
} NgPair;

typedef struct NgLabel NgLabel;

extern NgLabel *D_00F66D80[];
extern NgPair D_0037C440;
extern NgPair D_003250A0[];
extern s32 D_00F66DA8;
extern void (*D_00F66DAC)(char *);
extern char D_00330738[];
extern s32 D_00330748;
extern s32 D_00F66D60;
extern s32 D_00F66D70;
extern s32 D_00F66D90;
extern s32 D_00F66D94;

void func_0012B890(NgLabel *, NgPair);
void func_0015B8D0(void);
void func_00164F38(void);
void func_0013B720(s32);
void func_00158880(s32);
void func_0016CF38(s32, s32);

void func_001654B0(void)
{
    func_0013B720(D_00330748);
    D_00F66D60 = 0;
    func_00158880(D_00F66D70);
    func_0016CF38(D_00F66D90, 0xFF);
    func_0016CF38(D_00F66D94, 0xFF);
}

void func_00165508(s32 arg0, long arg1)
{
    s32 idx = arg1;

    D_00F66DA8 = idx;
    func_0012B890(D_00F66D80[idx], D_003250A0[3]);
    func_0015B8D0();
}

void func_00165550(s32 arg0, long arg1)
{
    func_0012B890(D_00F66D80[(s32)arg1], D_0037C440);
}

void func_00165578(void)
{
    D_00F66DAC(D_00330738);
    func_00164F38();
}

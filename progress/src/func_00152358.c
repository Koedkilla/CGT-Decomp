typedef struct NgPair { long a; long b; } NgPair;
typedef struct NgWidget NgWidget;
typedef struct NgLabel NgLabel;

extern NgWidget *D_00F60188[];
extern NgLabel *D_00F60170[];
extern NgWidget *D_00325084;
extern NgPair D_003250A0[];
extern s32 D_0032ED9C;
void func_0012B890(NgLabel *, NgPair);
void func_0015B8D0(void);

void func_00152358(s32 arg0, long arg1)
{
    s32 idx = arg1;

    D_00325084 = D_00F60188[idx];
    func_0015B8D0();
    if (idx != D_0032ED9C) {
        func_0012B890(D_00F60170[idx], D_003250A0[3]);
    }
}

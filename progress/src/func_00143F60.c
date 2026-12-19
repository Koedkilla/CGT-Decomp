typedef struct NgPair { long a; long b; } NgPair;
typedef struct NgWidget NgWidget;
typedef struct NgLabel NgLabel;
extern NgWidget *D_00F59F98[];
extern NgLabel *D_00F59FA0[];
extern NgWidget *D_00325084;
extern NgPair D_003250A0[];
void func_0012B890(NgLabel *, NgPair);
void func_00143F60(s32 arg0, long arg1)
{
    s32 idx = arg1;
    D_00325084 = D_00F59F98[idx];
    func_0012B890(D_00F59FA0[idx], D_003250A0[3]);
}

typedef struct NgPair { long a; long b; } NgPair;
typedef struct NgLabel NgLabel;

extern NgPair D_0037B710;
extern s32 D_0032ECBC;            /* the selected entry */
extern NgLabel *D_00F5FCA0[];     /* one label per entry */

void func_0012B890(NgLabel *, NgPair);

void func_0014BF18(s32 arg0, long arg1)
{
    s32 idx = arg1;

    if (idx != D_0032ECBC)
        func_0012B890(D_00F5FCA0[idx], D_0037B710);
}

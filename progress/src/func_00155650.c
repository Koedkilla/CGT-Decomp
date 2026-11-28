typedef struct NgPair {
    long a;
    long b;
} NgPair;

typedef struct NgWidget NgWidget;
typedef struct NgLabel NgLabel;

extern NgWidget *D_00F604A0[];
extern NgLabel *D_00F604B0[];
extern NgWidget *D_00F60C10[];
extern NgLabel *D_00F60C08[];
extern NgWidget *D_00325084;
extern NgPair D_003250A0[];
extern s32 D_0032F234;

extern char D_0037C090[];
extern char D_0037C0A0[];
extern char D_00327128[];
extern char D_003304C0[];

extern s32 D_00F60C88;
extern s32 D_00F60C6C;
extern s32 D_00F60C58;
extern s32 D_00F60C70;

void func_0012B890(NgLabel *, NgPair);
void func_0015B8D0(void);
s32 func_0015B408(char *, s32);
void ovl_netgui_a_func_0019CDB0(char *, char *);
void func_0013E370(s32, s32);
s32 func_0013C418(s32);
s32 func_00130920(s32, s32, s32 *, s32);
void func_0013ED28(s32, s32);
void func_0013D828(s32, s32, s32);

void func_00153D50(s32 arg0, long arg1)
{
    s32 idx = arg1;

    D_00325084 = D_00F604A0[idx];
    func_0012B890(D_00F604B0[idx], D_003250A0[3]);
    func_0015B8D0();
}

void func_00154818(s32 arg0, long arg1)
{
    s32 idx = arg1;

    D_00325084 = D_00F60C10[idx];
    func_0015B8D0();
    if (idx != D_0032F234) {
        func_0012B890(D_00F60C08[idx], D_003250A0[3]);
    }
}

void func_00155650(void)
{
    if (func_0015B408(D_0037C090, -1) == 0) {
        D_00327128[0] = D_0037C0A0[0];
    }
    ovl_netgui_a_func_0019CDB0(D_003304C0, D_00327128);
    func_0013E370(6, -1);
}

void func_001556A0(void)
{
    if (D_00F60C88 >= 0) {
        if (D_00F60C88 < 7) {
            D_00F60C58 = func_00130920(func_0013C418(0x11D), 1, &D_00F60C6C, 0);
            D_00F60C70 = 0;
        }
    }
    func_0013ED28(D_00F60C6C, 0);
    func_0013D828(D_00F60C58, D_00F60C88, 0xF);
}

/* Net GUI overlay (segment ovl_netgui_a): the twin of func_0014A178 for another page. */
typedef struct NgPair {
    long a;
    long b;
} NgPair;                             /* 16 bytes, passed by value (callee copies) */

typedef struct NgWidget NgWidget;
typedef struct NgLabel NgLabel;

extern NgLabel *D_00F5FD78[];         /* the rows' text widgets */
extern NgWidget *D_00F5FD88[];        /* the rows */
extern s32 D_00325074;
extern NgWidget *D_00325084;          /* the focused widget */
extern NgPair D_003250A0[];           /* colours */
extern s32 D_0032ED64;                /* the selected row */

s32 func_00137010(void);
void func_0012B890(NgLabel *, NgPair);
void func_0015B8D0(void);
void func_00150EA8(s32);

void func_00151170(s32 arg0, long arg1) {
    s32 idx = arg1;
    s32 ret;

    if (func_00137010() == 2) {
        D_0032ED64 = idx;
        D_00325084 = D_00F5FD88[idx];
        func_0012B890(D_00F5FD78[idx], D_003250A0[4]);
        func_0015B8D0();
        if (D_00325074 != 0) {
            func_00150EA8(idx);
        }
        ret = 1;
    }
}

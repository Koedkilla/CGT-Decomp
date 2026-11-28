/* Net GUI overlay (segment ovl_netgui_a): menu pages.
 * EE-GCC 2.9-991111 cc1 -O2 -G0 (type-based aliasing on). */
typedef struct NgPair {
    long a;
    long b;
} NgPair;                             /* 16 bytes, passed by value (callee copies) */

typedef struct NgLabel NgLabel;

extern s32 D_0032ED68;                /* the page number, 1-based */
extern char D_0037B918[];             /* a format string */

extern s32 D_003306F4;                /* number of entries */
extern s32 D_00F60120;
extern s32 D_00F60128[];

extern s32 D_0032ED9C;                /* the selected entry */
extern NgLabel *D_00F60170[];
extern NgPair D_0037B970;             /* a colour */

void func_0012B890(NgLabel *, NgPair);

void func_0015B368(char *, ...);
void func_0015C800(s32);
void func_0015CE50(s32);
void func_0015E4B0(s32);
void ovl_netgui_a_func_0015DA98(s32);
void func_0015EF28(s32);
void func_0015E9E8(s32);
void func_0015EC58(s32);
void func_0015DEF0(s32);
void func_0015CCD0(s32);

void func_0014FCE0(void);
void func_001314A0(s32, void (*)(void));
void func_00150600(void);
void func_0014FD08(void);

void func_00150998(s32 arg0) {
    D_0032ED68 = arg0 + 1;
    func_0015B368(D_0037B918, D_0032ED68);
    func_0015C800(D_0032ED68);
    func_0015CE50(D_0032ED68);
    func_0015E4B0(D_0032ED68);
    ovl_netgui_a_func_0015DA98(D_0032ED68);
    func_0015EF28(D_0032ED68);
    func_0015E9E8(D_0032ED68);
    func_0015EC58(D_0032ED68);
    func_0015DEF0(D_0032ED68);
    func_0015CCD0(D_0032ED68);
}

/* A request's result: an error code (negative) or done. */
void func_001506D0(s32 arg0) {
    s32 i;

    if (arg0 < 0) {
        if (arg0 == -15 || arg0 == -14 || arg0 == -1) {
            func_001314A0(arg0, func_0014FCE0);
        }
    } else if (D_003306F4 > 0) {
        D_00F60120 = 0;
        for (i = 0; i < D_003306F4; i++) {
            D_00F60128[i] = 0;
        }
        func_00150600();
    } else {
        func_0014FD08();
    }
}

void func_00152318(s32 arg0, long arg1) {
    s32 idx = arg1;

    if (idx != D_0032ED9C) {
        func_0012B890(D_00F60170[idx], D_0037B970);
    }
}

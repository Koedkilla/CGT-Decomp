extern char D_0037C568[];
extern char D_0037C580[];
s32 func_0015B3B0(void *p);
void func_0013E370(s32 a, s32 b);

void func_00166CC8(void) {
    if (func_0015B3B0(D_0037C568)) {
        if (func_0015B3B0(D_0037C580)) {
            func_0013E370(3, 0);
        } else {
            func_0013E370(3, 0);
        }
    } else {
        func_0013E370(3, 0);
    }
}

extern s32 D_00F66D58[];
extern void (*D_00F66D44[])(s32 *, s32 *, s32 *, s32 *);
extern s32 D_F66D48[];
extern s32 D_F66D4C[];
extern s32 D_F66D50[];
extern s32 D_F66D54[];

void func_00164880(void) {
    void (*fn)(s32 *, s32 *, s32 *, s32 *);

    if (D_00F66D58[0] != 0) {
        fn = D_00F66D44[0];
        if (fn != NULL) {
            fn(D_F66D48, D_F66D4C, D_F66D50, D_F66D54);
        }
    }
}

void func_00164848(s32 mode, void (*fn)(s32 *, s32 *, s32 *, s32 *)) {
    D_00F66D58[0] = mode;
    D_00F66D44[0] = fn;
    D_F66D48[0] = 0;
    D_F66D4C[0] = 0;
    D_F66D50[0] = 0;
    D_F66D54[0] = 0;
}

extern s32 D_F66D28[];
extern s32 D_F66D2C[];

s32 func_00162198(void) {
    return D_F66D28[0] < D_F66D2C[0];
}

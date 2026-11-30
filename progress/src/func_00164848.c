extern s32 D_00F66D58[];
extern void (*D_00F66D44[])(s32 *, s32 *, s32 *, s32 *);
extern s32 D_F66D48[];
extern s32 D_F66D4C[];
extern s32 D_F66D50[];
extern s32 D_F66D54[];

void func_00164848(s32 mode, void (*fn)(s32 *, s32 *, s32 *, s32 *)) {
    D_F66D48[0] = 0;
    D_F66D4C[0] = 0;
    D_F66D50[0] = 0;
    D_F66D54[0] = 0;
    D_00F66D58[0] = mode;
    D_00F66D44[0] = fn;
}

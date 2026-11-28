extern s32 D_0032E44C;
extern s32 D_00F5978C;
extern s32 D_00F57B00[3];
extern s32 D_00F57B30[3][4];
extern char D_00F57B68[3][4][600];

void func_00140980();
void func_0016CC50(s32, s32 *, s32 *);
void func_0016CB38(s32, s32 *, s32 *);
void func_00164B40(s32, s32, s32, s32, s32, void (*)());
void func_0016CF38(s32, s32);
s32 func_0019EC78(char *);
void func_00165920(s32 *);

void func_00140C30(void) {
    s32 arr[4];
    s32 x;
    s32 y;
    s32 w;
    s32 h;
    s32 i;

    func_0016CC50(D_00F57B00[D_00F5978C], &x, &y);
    func_0016CB38(D_00F57B30[D_00F5978C][0], &w, &h);
    func_00164B40(x, y, w, h, 4, func_00140980);
    func_0016CF38(D_00F57B00[D_00F5978C], 0);
    for (i = 0; i < 4; i++) {
        arr[i] = func_0019EC78(D_00F57B68[D_00F5978C][i]);
    }
    func_00165920(arr);
    D_0032E44C = 1;
}

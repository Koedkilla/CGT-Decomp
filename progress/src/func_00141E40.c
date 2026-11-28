extern s32 D_0032E484;
extern s32 D_00F59808;
extern char (**D_00F59800)[600];
extern s32 D_00F597C0[];
extern s32 D_00F597D8[][4];

void func_00141B90();
void func_0016CC50(s32, s32 *, s32 *);
void func_0016CB38(s32, s32 *, s32 *);
void func_00164B40(s32, s32, s32, s32, s32, void (*)());
void func_0016CF38(s32, s32);
s32 func_0019EC78(char *);
void func_00165920(s32 *);

void func_00141E40(void)
{
    s32 arr[4];
    s32 x;
    s32 y;
    s32 w;
    s32 h;
    s32 i;

    func_0016CC50(D_00F597C0[D_00F59808], &x, &y);
    func_0016CB38(D_00F597D8[D_00F59808][0], &w, &h);
    func_00164B40(x, y, w, h, 4, func_00141B90);
    func_0016CF38(D_00F597C0[D_00F59808], 0);
    for (i = 0; i < 4; i++) {
        arr[i] = func_0019EC78(D_00F59800[D_00F59808][i]);
    }
    func_00165920(arr);
    D_0032E484 = 1;
}

typedef struct { char c[2]; } NgStr2;

typedef struct {
    NgStr2 unk0;
    char pad2[0x256];
} NgCell;

extern s32 D_00F597A0;
extern s32 D_00F57AE0;
extern char D_00F57AE4[];
extern s32 D_00F57B60;
extern s32 D_00F57B64;
extern NgCell D_00F57B68[3][4];
extern s32 D_00F59788;
extern NgStr2 D_0037A628;

s32 func_0013C418(s32);
s32 func_00130998(s32, char *, s32, s32 *, s32 *);
void func_0013ED28(s32, s32);
void func_0013D828(s32, s32, s32);

void func_00140D40(void)
{
    s32 i, j;

    if (D_00F597A0 >= 0) {
        if (D_00F597A0 < 7) {
            D_00F57AE0 = func_00130998(func_0013C418(0x121), D_00F57AE4, 3, &D_00F57B60, &D_00F57B64);
            D_00F59788 = 0;
            for (i = 0; i < 3; i++) {
                for (j = 0; j < 4; j++) {
                    D_00F57B68[i][j].unk0 = D_0037A628;
                }
            }
        }
    }
    func_0013ED28(D_00F57B60, D_00F57B64);
    func_0013D828(D_00F57AE0, D_00F597A0, 0x12);
}

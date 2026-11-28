typedef struct {
    s32 mode;
    s32 unk04[5];
    s32 w;
    s32 h;
    s32 x;
    s32 y;
    s32 depth;
    s32 flag;
} CursorState;

extern CursorState D_0033A6A8;
extern s32 D_0033A6A4[];

s32 func_00193A70(void);

s32 func_00193CE0(void)
{
    D_0033A6A8.flag = 1;
    if (D_0033A6A8.mode == 1) {
        if (func_00193A70()) {
            return D_0033A6A4[0] == 0;
        }
        return D_0033A6A4[0];
    }
    return 0;
}

s32 func_00193D38(void)
{
    D_0033A6A8.flag = 0;
    if (D_0033A6A8.mode != 1) {
        return 0;
    }
    return D_0033A6A4[0];
}

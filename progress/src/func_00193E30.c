typedef struct {
    s32 count;
    void (*entries[0x400])(void);
} FnTable;

extern FnTable D_00338690;

s32 ovl_netgui_a_func_001938A0(void (*fn)(void))
{
    if (D_00338690.count >= 0x400) {
        return -1;
    }
    D_00338690.entries[D_00338690.count++] = fn;
    return 0x400 - D_00338690.count;
}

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
extern s32 D_0033A6A4;

s32 func_00193A70(void);

s32 func_00193CE0(void)
{
    D_0033A6A8.flag = 1;
    if (D_0033A6A8.mode == 1) {
        if (func_00193A70()) {
            return D_0033A6A4 == 0;
        }
        return D_0033A6A4;
    }
    return 0;
}

s32 func_00193D38(void)
{
    D_0033A6A8.flag = 0;
    if (D_0033A6A8.mode == 1) {
        return D_0033A6A4;
    }
    return 0;
}

void func_00193E30(s32 *outX, s32 *outY, s32 *outDepth)
{
    s32 depth = 0;

    if (D_0033A6A8.mode == 1) {
        depth = D_0033A6A8.depth;
    }
    *outX = (D_0033A6A8.x - (D_0033A6A8.w >> 1)) * 16;
    *outY = (D_0033A6A8.y - (D_0033A6A8.h >> 1)) * 16 + depth * 8;
    *outDepth = depth;
    D_0033A6A8.flag = 0;
}

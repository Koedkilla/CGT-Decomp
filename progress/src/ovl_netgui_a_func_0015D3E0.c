typedef struct NgBlock {
    s32 data[0x1320 / 4];
} NgBlock;

extern s32 D_00F623F0;
extern s32 D_00F623F8;
extern s32 D_00F623FC;
extern s32 D_00F6240C;

s32 func_0015FF00(void);
s32 func_0015FF20(void);
void func_0015FA60(void);
void func_00160480(s32);

s32 ovl_netgui_a_func_0015D3E0(void)
{
    if (func_0015FF00() != 0) {
        return 0;
    }
    D_00F623F8 = func_0015FF20();
    return 1;
}

void func_0015D530(NgBlock *dst, NgBlock *src)
{
    *dst = *src;
}

void func_0015D188(void)
{
    func_0015FA60();
    D_00F623FC = 3;
    D_00F6240C = 2;
}

s32 func_0015D108(void)
{
    if (func_0015FF00() != 0) {
        return 0;
    }
    D_00F623F8 = func_0015FF20();
    func_00160480(D_00F623F0);
    return 1;
}

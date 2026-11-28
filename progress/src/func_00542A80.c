extern void func_003D2BD8(void *);
extern s32 D_005DE3F0[6];
extern s32 D_005DE408[66];

void func_00542A80(void *self)
{
    *(s32 **)((s8 *)self + 0x50) = D_005DE3F0;
    *(s32 **)((s8 *)self + 0x20) = D_005DE408;
    do { func_003D2BD8(self); } while (0);
}

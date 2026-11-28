extern void func_003BF2A8(void *);
extern s32 D_005D93D8[6];
extern s32 D_005D93F0[58];

void func_005406D0(void *self)
{
    *(s32 **)((s8 *)self + 0x50) = D_005D93D8;
    *(s32 **)((s8 *)self + 0x20) = D_005D93F0;
    do { func_003BF2A8(self); } while (0);
}

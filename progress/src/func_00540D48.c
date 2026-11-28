extern s32 D_005DA3A8[6];
extern s32 D_005DA3C0[52];
void func_003CCBD0(void *self);

void func_00540D48(void *self)
{
    *(s32 **)((s8 *)self + 0x34) = D_005DA3A8;
    *(s32 **)((s8 *)self + 0x20) = D_005DA3C0;
    func_003CCBD0(self);
}

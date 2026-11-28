extern s32 D_005D9C30[6];
extern s32 D_005D9C48[66];
void func_003D2BD8(void *self);

void func_00540E88(void *self)
{
    *(s32 **)((s8 *)self + 0x50) = D_005D9C30;
    *(s32 **)((s8 *)self + 0x20) = D_005D9C48;
    func_003D2BD8(self);
}

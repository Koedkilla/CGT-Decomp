extern s32 D_005D92C8[6];
extern s32 D_005D92E0[62];
void func_003D8660(void *self);

void func_00540140(void *self)
{
    *(s32 **)((s8 *)self + 0x50) = D_005D92C8;
    *(s32 **)((s8 *)self + 0x20) = D_005D92E0;
    func_003D8660(self);
}

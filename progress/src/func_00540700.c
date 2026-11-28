s32 func_003D8660();
extern s32 D_005D92C8[6];
extern s32 D_005D92E0[62];

void func_00540700(void *arg0)
{
    *(s32 **)((s8 *)arg0 + 0x50) = D_005D92C8;
    *(s32 **)((s8 *)arg0 + 0x20) = D_005D92E0;
    do { func_003D8660(); } while (0);
}

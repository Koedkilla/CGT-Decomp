extern s32 D_005D92C8[6];
extern s32 D_005D92E0[62];
void func_003D8660(void *self);

void func_00540170(void *self)
{
    *(s32 **)((s8 *)self + 0x50) = D_005D92C8;
    *(s32 **)((s8 *)self + 0x20) = D_005D92E0;
    func_003D8660(self);
}

void func_00540260(void *self)
{
    *(s32 **)((s8 *)self + 0x50) = D_005D92C8;
    *(s32 **)((s8 *)self + 0x20) = D_005D92E0;
    func_003D8660(self);
}

void func_00540290(void *self)
{
    *(s32 **)((s8 *)self + 0x50) = D_005D92C8;
    *(s32 **)((s8 *)self + 0x20) = D_005D92E0;
    func_003D8660(self);
}

typedef struct {
    u8 pad0[0x64];
    u32 *unk64;
} Obj53FF90;

s32 func_0053FF90(Obj53FF90 *obj)
{
    u32 *p = obj->unk64;
    u32 v;

    if (p == NULL) {
        return 0;
    }
    v = *p;
    if (v == 0) {
        return 0;
    }
    if (v <= 50) {
        return 5;
    }
    if (v <= 100) {
        return 4;
    }
    if (v <= 200) {
        return 3;
    }
    if (v <= 300) {
        return 2;
    }
    return 1;
}

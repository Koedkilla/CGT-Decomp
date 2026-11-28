extern s32 D_00556080[];
extern s32 D_00556990[];
extern u8 D_00632878[];
extern u8 D_00632890[];
extern s32 D_006335A0[];
extern u8 D_005DD848[];
extern u8 D_005DD860[];

s32 func_0024C410(s32);
s32 func_003BC678(s32, u32, s32);
s32 func_004C55F0(void *);
void func_00289D28(s32, void *);
void *func_003D2B88(void *self);

void func_0027CF60(s32 arg0)
{
    if (arg0 == 1) {
        func_003BC678(D_006335A0[0], func_0024C410(D_00556080[0]), 4);
        return;
    }
    func_004C55F0(D_00632878);
    func_00289D28(D_00556990[0], D_00632890);
    func_003BC678(D_006335A0[0], 0xE4FA2308, 4);
}

void *func_0027CFE8(void *self)
{
    func_003D2B88(self);
    *(void **)((u8 *)self + 0x50) = D_005DD848;
    *(void **)((u8 *)self + 0x20) = D_005DD860;
    return self;
}

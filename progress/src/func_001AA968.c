void func_003199E0(s32, s32, void *, s32);
void func_001AC808(void);
s32 func_00320F50(s32, s32);
void func_00355998(s32, s32);
void func_00355088(s32);
void func_00355050(s32, f32);
void func_00355468(s32, void *);

extern s32 D_005520AC[];
extern s32 D_00629168[];
extern s32 D_00629170[];
extern u8 D_005F1E98[];

void func_001AA968(s32 arg0, s32 arg1)
{
    s32 r;

    func_00355050(D_00629168[arg1], 10.0f);
    r = func_00320F50(D_005520AC[0], arg0);
    if (r == 0) {
        func_00355468(D_00629168[arg1], D_005F1E98);
    } else {
        func_00355998(D_00629170[arg1], r);
    }
}

void func_001AAA00(void)
{
    u32 i;

    for (i = 0; i < 2; i++) {
        func_00355088(D_00629168[i]);
    }
}

void func_001AAA50(void)
{
    func_003199E0(D_0055F9C0, -1, func_001AC808, 1);
}

void func_001AAA80(s32 arg0, s32 arg1)
{
    func_00355998(D_00629170[arg1], func_00320F50(D_005520AC[0], arg0));
}

s32 func_00320F50(s32, s32);
void func_00355998(s32, s32);

extern s32 D_005520AC[];
extern s32 D_00629170[];

void func_001AAA80(s32 arg0, s32 arg1)
{
    s32 r = func_00320F50(D_005520AC[0], arg0);

    func_00355998(D_00629170[arg1], r);
}

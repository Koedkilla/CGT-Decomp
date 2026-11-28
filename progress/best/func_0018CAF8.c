/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_001529C0(s32);                         /* extern */
M2C_UNK func_0027ED08(s32, M2C_UNK, M2C_UNK *, s32, M2C_UNK); /* extern */
M2C_UNK func_003BC678(void *, M2C_UNK, M2C_UNK);    /* extern */
s32 func_003CF9F0(s32, M2C_UNK);                    /* extern */
extern s32 D_005565B0;
extern void *D_006335A0;
extern M2C_UNK func_0018BD10;

void func_0018CAF8(s32 arg0, s32 arg1) {
    M2C_UNK var_5;
    s32 var_16;
    s32 var_4;

    var_16 = 0;
    if (arg1 == 7) {
        var_5 = 0xF23EA323;
        var_4 = M2C_FIELD(D_006335A0, s32 *, 0x28);
        goto block_4;
    }
    if (arg1 == 8) {
        var_5 = 0x50DC7FF1;
        var_4 = M2C_FIELD(D_006335A0, s32 *, 0x28);
block_4:
        var_16 = func_003CF9F0(var_4, var_5);
    }
    func_001529C0(arg0);
    func_0027ED08(D_005565B0, 0xC, &func_0018BD10, var_16, 1);
    func_003BC678(D_006335A0, 0x6BE7C956, 4);
}

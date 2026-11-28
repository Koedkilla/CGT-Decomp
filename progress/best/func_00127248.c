/* machine draft (m2c), tried by autopilot */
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

s32 func_00385D38(s32, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK func_003CA338(void *, s32);                 /* extern */
M2C_UNK func_003CA398(void *, M2C_UNK);             /* extern */
s32 func_003D3430(s32, M2C_UNK);                    /* extern */
extern s32 D_005627C8;
extern void *D_006335A0;

void func_00127248(void *arg1) {
    M2C_UNK var_5;

    func_003CA338(arg1, func_003D3430(M2C_FIELD(D_006335A0, s32 *, 8), 0x57427DCF));
    M2C_FIELD(arg1, s32 *, 0x1C) = (s32) (M2C_FIELD(arg1, s32 *, 0x1C) & 0xFFFF7FFF);
    if (func_00385D38(D_005627C8, 0, 5) != 0) {
        var_5 = 6;
        goto block_6;
    }
    if (func_00385D38(D_005627C8, 0, 6) != 0) {
        var_5 = 3;
        goto block_6;
    }
    if (func_00385D38(D_005627C8, 0, 8) != 0) {
        var_5 = 0;
block_6:
        func_003CA398(arg1, var_5);
        M2C_FIELD(arg1, s32 *, 0x1C) = (s32) ((M2C_FIELD(arg1, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
    }
}

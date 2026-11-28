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

s32 *func_0046DE90(s32);                            /* extern */
s32 func_0046E640(s32);                             /* extern */
extern s32 D_0056CB90;
extern M2C_UNK D_007DACA0;

M2C_UNK *func_00479528(s32 arg0) {
    s32 *var_16;
    s32 temp_18;
    s32 temp_2;
    s32 var_17;

    temp_18 = arg0 * 4;
    var_17 = 0;
    var_16 = func_0046DE90(M2C_FIELD((D_0056CB90 + temp_18), s32 *, 0x7C8));
loop_3:
    if (var_17 < func_0046E640(M2C_FIELD((D_0056CB90 + temp_18), s32 *, 0x7C8))) {
        temp_2 = *var_16;
        var_16 += 4;
        *((temp_2 * 4) + &D_007DACA0) = var_17;
        var_17 += 1;
        goto loop_3;
    }
    return &D_007DACA0;
}

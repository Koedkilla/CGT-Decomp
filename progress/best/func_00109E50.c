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

extern M2C_UNK D_0054EC20;

s32 func_00109E50(u32 arg1) {
    u32 var_6;
    u64 *var_3;

    var_6 = 0;
    if (arg1 >= (u64) M2C_FIELD(&D_0054EC20, u64 *, 8)) {
        var_3 = &D_0054EC20 + 8;
        var_6 = 1;
loop_2:
        var_3 += 0x18;
        if (var_6 < 0x1CU) {
            if (arg1 >= (u64) *var_3) {
                var_6 += 1;
                goto loop_2;
            }
        }
    }
    if (var_6 != 0) {
        return *(((var_6 - 1) * 0x18) + &D_0054EC20);
    }
    return 0;
}

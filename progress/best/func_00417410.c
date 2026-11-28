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

M2C_UNK func_004109C8(s32, u32, s32);               /* extern */
s32 func_00417328();                                /* extern */

void func_00417410(s32 arg0, u8 **arg1) {
    s32 temp_2;
    s32 var_19;
    s32 var_2;
    u32 var_17;
    u8 *temp_18;
    u8 temp_20;

    var_17 = 0;
    var_19 = 0;
    temp_18 = *arg1;
    temp_20 = *temp_18;
    *arg1 = temp_18 + 1;
    if (temp_20 != 0) {
        do {
            temp_2 = 1 << var_19;
            var_19 += 1;
            func_004109C8(arg0, var_17, (**arg1 & temp_2) != 0);
            var_2 = var_17 + 1;
            if (var_19 == 8) {
                var_19 = 0;
                *arg1 += 1;
                var_2 = var_17 + 1;
            }
            var_17 = var_2 & 0xFF;
        } while (var_17 < temp_20);
    }
    *arg1 = temp_18 + func_00417328();
}

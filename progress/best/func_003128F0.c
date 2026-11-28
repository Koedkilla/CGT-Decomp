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

s32 func_00312800(void *, s32, s32, u8, void *);    /* extern */

void func_003128F0(void *arg0, u8 **arg1) {
    s32 var_5;
    s32 var_6;
    u8 *temp_17;
    u8 temp_7;
    void *temp_8;
    void *var_4;

    var_4 = arg0;
    temp_8 = var_4;
    var_6 = 0;
    var_5 = 0;
    temp_17 = *arg1;
    temp_7 = *temp_17;
    *arg1 = temp_17 + 1;
    if (temp_7 != 0) {
        do {
            if (var_5 < M2C_FIELD(temp_8, s32 *, 0x14)) {
                var_4 = (void *)0x230;
                if (**arg1 & (1 << var_6)) {
                    var_4 = (var_5 * 0x230) + M2C_FIELD(temp_8, s32 *, 8);
                    M2C_FIELD(var_4, s32 *, 0x1F0) = (s32) ((M2C_FIELD(var_4, s32 *, 0x1F0) & 0xFFFFFFFC) | 2);
                }
            }
            var_6 += 1;
            var_5 += 1;
            if (var_6 == 8) {
                var_6 = 0;
                *arg1 += 1;
            }
        } while (var_5 < (s32) temp_7);
    }
    *arg1 = temp_17 + func_00312800(var_4, var_5, var_6, temp_7, temp_8);
}

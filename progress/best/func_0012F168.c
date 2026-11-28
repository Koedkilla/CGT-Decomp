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

s32 *func_004BD800(s32, M2C_UNK);                   /* extern */

s32 func_0012F168(void *arg0, u32 arg1) {
    s32 *temp_2;
    s32 *var_3;
    s32 var_2;
    u32 var_4;
    void *temp_2_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x4C);
    var_2 = 0;
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_3, s16 *, 0xB8)) == 0) {
        temp_2 = func_004BD800(arg1 * 4, 0x4F);
        var_2 = 0;
        if (temp_2 != NULL) {
            var_4 = 0;
            if (arg1 != 0) {
                var_3 = temp_2;
                do {
                    *var_3 = 0;
                    var_4 += 1;
                    var_3 += 4;
                } while (var_4 < arg1);
            }
            temp_2_2 = M2C_FIELD(arg0, void **, 0x4C);
            M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, s32 *), 0xC4)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0xC0), temp_2);
            var_2 = 1;
        }
    }
    return var_2;
}

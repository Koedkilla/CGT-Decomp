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

s32 func_002E1B88();                                /* extern */

s32 func_002E1DC8(void *arg1, s32 arg3) {
    s32 temp_2;
    s32 var_2;
    s32 var_3;

    var_2 = 0;
    if (M2C_FIELD(arg1, s32 *, 8) == 1) {
        var_2 = 0;
        if (M2C_FIELD(arg1, s32 *, 0) == 0xA) {
            temp_2 = M2C_FIELD(arg1, s32 *, 0x30);
            var_3 = 1;
            if (temp_2 != arg3) {
                var_3 = 0;
                if (temp_2 < 0) {
                    var_3 = 1;
                }
            }
            var_2 = 0;
            if (var_3 == 1) {
                var_2 = func_002E1B88();
            }
        }
    }
    return var_2;
}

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

f32 *func_00548BA8(s32 *);                          /* extern */

s32 func_00386918(void *arg0) {
    s32 *temp_16;
    s32 var_2;
    s32 var_3;

    temp_16 = M2C_FIELD(arg0, s32 **, 0x30);
    if (temp_16 != NULL) {
        var_3 = 0;
        if (*temp_16 & 0x400000) {
            var_3 = 0;
            if (func_00548BA8(temp_16) != NULL) {
                var_3 = 1;
                if (!(*func_00548BA8(temp_16) < 0.0f)) {
                    var_3 = 0;
                }
            }
        }
        var_2 = 1;
        if (var_3 == 0) {
            goto block_6;
        }
    } else {
block_6:
        var_2 = 0;
    }
    return var_2;
}

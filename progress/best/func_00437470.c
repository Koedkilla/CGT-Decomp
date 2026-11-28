/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

extern u8 *D_00569164;

void func_00437470(u8 *arg0, s32 arg1) {
    s32 var_5;
    u8 *var_4;
    u8 *var_6;
    u8 temp_2;

    var_4 = arg0;
    var_5 = arg1;
    var_6 = D_00569164;
    if (var_5 > 0) {
        do {
            temp_2 = *var_6;
            var_6 += 1;
            *var_4 ^= temp_2;
            if (*var_6 == 0) {
                var_6 = D_00569164;
            }
            var_5 -= 1;
            var_4 += 1;
        } while (var_5 != 0);
    }
}

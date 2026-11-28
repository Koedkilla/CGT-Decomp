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

void func_00364118(void *arg0, f32 fparg0) {
    s32 temp_5;
    s32 var_2;
    s32 var_2_2;
    s32 var_3;
    s32 var_3_2;

    temp_5 = M2C_FIELD(arg0, s32 *, 0x13C);
    var_3 = 0;
    M2C_FIELD(arg0, f32 *, 0x138) = fparg0;
    if (temp_5 >= 2) {
        var_2 = 1;
        if (!(fparg0 <= 4.0f)) {
            var_2 = 0;
        }
        var_3 = var_2;
    }
    if (var_3 == 0) {
        var_3_2 = 0;
        if (temp_5 >= 2) {
            var_2_2 = 1;
            if (!(M2C_FIELD(arg0, f32 *, 0x138) <= 4.0f)) {
                var_2_2 = 0;
            }
            var_3_2 = var_2_2 ^ 1;
        }
        if (var_3_2 != 0) {
            goto block_10;
        }
    } else {
block_10:
        M2C_FIELD(arg0, s32 *, 0x14C) = 0x258;
    }
}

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

void func_00417A60(void *arg0, s32 arg1, f32 fparg0) {
    f32 *temp_2;
    f32 *temp_2_3;
    f32 var_f1;
    s32 temp_5;
    s32 temp_8;
    s32 var_6;
    u8 temp_2_2;

    temp_5 = arg1 * 4;
    var_f1 = 0.0f;
    temp_2 = arg0 + 0xE4 + temp_5;
    *temp_2 += fparg0;
    temp_8 = M2C_FIELD(arg0, s32 *, 0xC);
    var_6 = 0;
    if (temp_8 > 0) {
        do {
            temp_2_2 = M2C_FIELD((arg0 + var_6), u8 *, 0x14);
            var_6 += 1;
            var_f1 += M2C_FIELD(((temp_2_2 * 0x150) + M2C_FIELD(arg0, s32 *, 8)), f32 *, 0x144);
        } while (var_6 < temp_8);
    }
    if (var_f1 > 1.0f) {
        var_f1 = 1.0f;
    }
    temp_2_3 = arg0 + 0xDC + temp_5;
    *temp_2_3 += fparg0 * var_f1;
}

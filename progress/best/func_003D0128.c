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

M2C_UNK func_0033C230(s32);                         /* extern */

void func_003D0128(void *arg0, s32 arg1) {
    s32 temp_5;
    s32 var_3;
    void *temp_2;

    var_3 = arg1;
    if (M2C_FIELD(arg0, s32 *, 0x14C) == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x148) == 0) {
            var_3 = ((var_3 ^ 4) != 0) ? arg1 : 0;
        }
        temp_5 = var_3 * 4;
        temp_2 = arg0 + temp_5;
        if ((M2C_FIELD(temp_2, f32 *, 0xD0) != 0.0f) || (M2C_FIELD(temp_2, s32 *, 0xF8) != 0)) {
            func_0033C230(temp_5);
        }
    }
}

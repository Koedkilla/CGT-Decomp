/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

f32 func_00549C98(void *arg1) {
    f32 temp_f1;
    f32 var_f2;
    u8 temp_3;

    temp_3 = M2C_FIELD(arg1, u8 *, 0xC8);
    var_f2 = 0.0f;
    if (((s32) temp_3 >= 0xB) && (((s32) temp_3 < 0xD) || (((s32) temp_3 < 0x27) && ((s32) temp_3 >= 0x24))) && !(((s32) M2C_FIELD(arg1, s32 *, 0x18) >> 4) & 1)) {
        temp_f1 = M2C_FIELD(arg1, f32 *, 0xA8);
        if (temp_f1 > 80.0f) {
            var_f2 = temp_f1 * 0.002f;
        }
    }
    return var_f2;
}

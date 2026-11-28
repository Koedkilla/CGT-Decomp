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

M2C_UNK func_0032FE28(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32); /* extern */
extern M2C_UNK D_0055F9B8;
extern s32 D_0055FA48;

void func_00332210(void *arg0, s32 arg1) {
    f32 temp_f12;
    u32 var_3;
    u32 var_6;

    var_6 = -1U;
    if (M2C_FIELD(arg0, s32 *, 0xB4) & 0xF) {
        var_3 = 0;
        if (M2C_FIELD(arg0, s32 *, 0xA0) == arg1) {
            var_6 = 0;
        } else {
loop_4:
            var_3 += 1;
            if (var_3 < 4U) {
                if (M2C_FIELD((arg0 + (var_3 * 4)), s32 *, 0xA0) == arg1) {
                    var_6 = var_3;
                } else {
                    goto loop_4;
                }
            }
        }
        if ((s32) var_6 >= 0) {
            temp_f12 = M2C_FIELD(((var_6 * 0x28) + arg0), f32 *, 0x24);
            if (temp_f12 > 0.0f) {
                func_0032FE28(*((D_0055FA48 * 4) + &D_0055F9B8), 0, 0xFF, 0xFF, 0xFF, temp_f12);
            }
        }
    }
}

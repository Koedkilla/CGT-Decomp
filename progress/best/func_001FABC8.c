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

f32 func_001FABC8(void *arg0) {
    u32 *sp0;
    s32 sp4;
    f32 var_f0;
    f32 var_f1;
    s32 *temp_3;
    s32 temp_5;
    s32 var_7;
    u32 *temp_3_2;
    u32 var_6;

    temp_3 = M2C_FIELD(arg0, s32 **, 0x720);
    if (temp_3 != NULL) {
        if (*temp_3 == 1) {
            var_7 = 0;
            var_6 = 3;
            do {
                temp_5 = var_6 & 0x1F;
                sp4 = temp_5;
                temp_3_2 = M2C_FIELD(arg0, s32 *, 0xE54) + ((var_6 >> 5) * 4);
                var_6 += 1;
                sp0 = temp_3_2;
                var_7 += ((u32) *temp_3_2 >> temp_5) & 1;
            } while (var_6 < 0x12U);
            if (var_7 >= 0) {
                var_f1 = (f32) var_7;
            } else {
                var_f1 = 2.0f * (f32) ((var_7 & 1) | ((u32) var_7 >> 1));
            }
            var_f0 = var_f1 * 0.06666667f;
            if (var_f0 > 1.0f) {
                var_f0 = 1.0f;
            }
            return var_f0;
        }
        goto block_4;
    }
block_4:
    return 1.0f;
}

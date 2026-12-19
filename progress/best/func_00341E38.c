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

extern void *D_0055F9C4;
extern void *D_0063E1D0;

f32 func_00341E38(void) {
    f32 var_f0;
    f32 var_f1;
    u32 temp_2;
    u32 temp_2_2;

    if (M2C_FIELD(D_0063E1D0, s32 *, 4) & 1) {
        temp_2 = M2C_FIELD(M2C_FIELD(D_0055F9C4, void **, 0x28), s32 *, 0x14) - M2C_FIELD(D_0063E1D0, s32 *, 0x74);
        if ((u32) M2C_FIELD(D_0063E1D0, u32 *, 0x94) < temp_2) {
            return 1.0f;
        }
        if ((s32) temp_2 >= 0) {
            var_f0 = (f32) temp_2;
        } else {
            var_f0 = 2.0f * (f32) ((temp_2 & 1) | (temp_2 >> 1));
        }
        temp_2_2 = M2C_FIELD(D_0063E1D0, u32 *, 0x94);
        if ((s32) temp_2_2 >= 0) {
            var_f1 = (f32) temp_2_2;
        } else {
            var_f1 = 2.0f * (f32) ((temp_2_2 & 1) | (temp_2_2 >> 1));
        }
        return var_f0 / var_f1;
    }
    return 1.0f;
}

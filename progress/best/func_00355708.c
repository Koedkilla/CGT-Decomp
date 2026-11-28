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

s32 func_0028DD88(f32);                             /* extern */
M2C_UNK func_00348378(s32, void *, M2C_UNK, s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern void *D_0055F988;

void func_00355708(void *arg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f2;
    f32 var_f0;
    f32 var_f1;

    if (M2C_FIELD(arg0, u16 *, 4) != 0) {
        if (M2C_FIELD(arg0, f32 *, 0x90) != 0.0f) {
            temp_f1 = M2C_FIELD(arg0, f32 *, 0x88);
            temp_f0 = M2C_FIELD(arg0, f32 *, 0x8C);
            temp_f2 = M2C_FIELD(D_0055F988, f32 *, 0xB0);
            if (temp_f1 < temp_f0) {
                var_f0 = temp_f1 + (M2C_FIELD(arg0, f32 *, 0x98) * temp_f2);
                goto block_6;
            }
            if (temp_f0 < temp_f1) {
                var_f0 = temp_f1 - (M2C_FIELD(arg0, f32 *, 0x98) * temp_f2);
block_6:
                M2C_FIELD(arg0, f32 *, 0x88) = var_f0;
            }
            temp_f0_2 = M2C_FIELD(arg0, f32 *, 0x88);
            var_f1 = 1.0f;
            if (!(temp_f0_2 > 1.0f)) {
                var_f1 = 0.0f;
                if (!(temp_f0_2 < 0.0f)) {

                } else {
                    goto block_11;
                }
            } else {
block_11:
                M2C_FIELD(arg0, f32 *, 0x88) = var_f1;
            }
            temp_f0_3 = M2C_FIELD(arg0, f32 *, 0x90) - temp_f2;
            M2C_FIELD(arg0, f32 *, 0x90) = temp_f0_3;
            if (temp_f0_3 <= 0.0f) {
                M2C_FIELD(arg0, f32 *, 0x90) = 0.0f;
                M2C_FIELD(arg0, f32 *, 0x88) = (f32) M2C_FIELD(arg0, f32 *, 0x8C);
            }
            M2C_FIELD(arg0, s32 *, 0x84) = (s32) ((func_0028DD88(M2C_FIELD(arg0, f32 *, 0x88) * 255.0f) << 0x18) | (M2C_FIELD(arg0, s32 *, 0x84) & 0xFFFFFF));
        }
        func_00348378(M2C_FIELD(arg0, s32 *, 0), arg0 + 4, 1, M2C_FIELD(arg0, s32 *, 0x84), 1, 0, 0x3F000000, 0x3F000000, 0x42C80000);
    }
}

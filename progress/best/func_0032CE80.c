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

s32 *func_003287B8(s32, s32);                       /* extern */
extern void *D_0055F98C;
extern s32 D_0055FA04;
extern void *D_0055FE2C;

void func_0032CE80(void *arg0) {
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;
    f32 var_f1;
    f32 var_f1_2;
    f32 var_f2;
    f32 var_f2_2;
    f32 var_f2_3;
    s32 temp_17;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_3;
    s32 var_condition_bit;

    if (M2C_FIELD(arg0, s32 *, 0x374) >= 0) {
        if (M2C_FIELD(arg0, s32 *, 0x514) != 0) {
            var_f2 = 1.0f;
            var_f1 = M2C_FIELD(arg0, f32 *, 0x518) + M2C_FIELD(D_0055FE2C, f32 *, 0xB0);
            var_condition_bit = var_f1 > 1.0f;
        } else {
            var_f2 = 0.0f;
            var_f1 = M2C_FIELD(arg0, f32 *, 0x518) - M2C_FIELD(D_0055FE2C, f32 *, 0xB0);
            var_condition_bit = var_f1 < 0.0f;
        }
        M2C_FIELD(arg0, f32 *, 0x518) = var_f1;
        if (var_condition_bit) {
            M2C_FIELD(arg0, f32 *, 0x518) = var_f2;
        }
        M2C_FIELD(arg0, s32 *, 0x514) = 0;
        temp_17 = M2C_FIELD((D_0055FA04 + (M2C_FIELD(arg0, s32 *, 0x374) * 4)), s32 *, 0x10);
        if ((temp_17 >= 0) && (func_003287B8(D_0055FA04, temp_17) != NULL)) {
            if (!(*func_003287B8(D_0055FA04, temp_17) & 0x200)) {
                temp_f1 = M2C_FIELD(arg0, f32 *, 0x2D8) + M2C_FIELD(D_0055FE2C, f32 *, 0xB0);
                M2C_FIELD(arg0, f32 *, 0x2D8) = temp_f1;
                if (temp_f1 > 1.0f) {
                    M2C_FIELD(arg0, f32 *, 0x2D8) = 1.0f;
                }
                M2C_FIELD(arg0, f32 *, 0x2DC) = 1.0f;
                goto block_14;
            }
            temp_f1_2 = M2C_FIELD(arg0, f32 *, 0x2D8) - M2C_FIELD(D_0055FE2C, f32 *, 0xB0);
            M2C_FIELD(arg0, f32 *, 0x2D8) = temp_f1_2;
            if (temp_f1_2 < 0.0f) {
                M2C_FIELD(arg0, f32 *, 0x2D8) = 0.0f;
                return;
            }
            goto block_14;
        }
        goto block_14;
    }
block_14:
    if ((M2C_FIELD(arg0, s32 *, 0) != 0) && ((u32) M2C_FIELD(arg0, u32 *, 0x14) < (u32) (M2C_FIELD(D_0055FE2C, s32 *, 0x14) - M2C_FIELD(arg0, s32 *, 0x10)))) {
        M2C_FIELD(arg0, s32 *, 0) = 0;
    }
    temp_3 = M2C_FIELD(arg0, s32 *, 8);
    switch (temp_3) {                               /* irregular */
    case 0:
        M2C_FIELD(arg0, f32 *, 4) = 0.0f;
        break;
    case 1:
        temp_2 = M2C_FIELD(D_0055F98C, s32 *, 0x14) - M2C_FIELD(arg0, s32 *, 0xC);
        if (temp_2 >= 0) {
            var_f1_2 = (f32) temp_2;
        } else {
            var_f1_2 = 2.0f * (f32) ((temp_2 & 1) | ((u32) temp_2 >> 1));
        }
        var_f2_2 = var_f1_2 * 0.002f;
        if (var_f2_2 >= 1.0f) {
            var_f2_2 = 1.0f;
            M2C_FIELD(arg0, s32 *, 8) = 2;
        }
block_36:
        M2C_FIELD(arg0, f32 *, 4) = (f32) (var_f2_2 * 0.125f);
        break;
    case 2:
        M2C_FIELD(arg0, f32 *, 4) = 0.125f;
        break;
    case 3:
        temp_2_2 = M2C_FIELD(D_0055F98C, s32 *, 0x14) - M2C_FIELD(arg0, s32 *, 0xC);
        if (temp_2_2 >= 0) {
            var_f2_3 = (f32) temp_2_2;
        } else {
            var_f2_3 = 2.0f * (f32) ((temp_2_2 & 1) | ((u32) temp_2_2 >> 1));
        }
        var_f2_2 = 1.0f - (var_f2_3 * 0.002f);
        if (var_f2_2 <= 0.0f) {
            M2C_FIELD(arg0, s32 *, 8) = 0;
            var_f2_2 = 0.0f;
        }
        goto block_36;
    }
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x2E8) + (M2C_FIELD(arg0, f32 *, 0x2EC) * M2C_FIELD(D_0055FE2C, f32 *, 0xB0));
    M2C_FIELD(arg0, f32 *, 0x2E8) = temp_f2;
    if (temp_f2 <= 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x2E8) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x2EC) = 0.0f;
        return;
    }
    if (temp_f2 > 0.5f) {
        M2C_FIELD(arg0, f32 *, 0x2E8) = 0.5f;
        M2C_FIELD(arg0, f32 *, 0x2EC) = 0.0f;
    }
    temp_f1_3 = M2C_FIELD(arg0, f32 *, 0x2E8);
    if (M2C_FIELD(arg0, f32 *, 4) < temp_f1_3) {
        M2C_FIELD(arg0, f32 *, 4) = temp_f1_3;
    }
}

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

void *func_004B5F48(void *arg0, s32 *arg1, u16 *arg2, s32 *arg3) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_3;
    s32 temp_7;
    s32 var_2;
    s32 var_2_2;

    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, u16 *, 8) = 0U;
    temp_3 = M2C_FIELD(arg0, s32 *, 0x1C) & ~1 & ~2 & ~4;
    M2C_FIELD(arg0, f32 *, 0x18) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = temp_3;
    M2C_FIELD(arg0, s32 *, 4) = (s32) *arg1;
    M2C_FIELD(arg0, u16 *, 8) = (u16) *arg2;
    if (*arg3 & 0x100) {
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (temp_3 | 2);
    }
    if (*arg3 & 0x80) {
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) | 4);
    }
    temp_7 = *arg3;
    if (temp_7 & 1) {
        temp_2 = M2C_FIELD(arg0, s32 *, 0x1C);
        if (temp_7 & 0x20) {
            var_2 = temp_2 | 1;
        } else {
            var_2 = temp_2 & ~1;
        }
        goto block_23;
    }
    if (temp_7 & 2) {
        temp_2_2 = M2C_FIELD(arg0, s32 *, 0x1C);
        if (temp_7 & 0x20) {
            var_2 = temp_2_2 | 1;
        } else {
            var_2 = temp_2_2 & ~1;
        }
        goto block_23;
    }
    if (temp_7 & 4) {
        if (temp_7 & 0x20) {
            var_2_2 = M2C_FIELD(arg0, s32 *, 0x1C) | 1;
        } else {
            goto block_21;
        }
        goto block_22;
    }
    if (temp_7 & 8) {
        if (temp_7 & 0x20) {
            var_2_2 = M2C_FIELD(arg0, s32 *, 0x1C) | 1;
        } else {
            goto block_21;
        }
        goto block_22;
    }
    if (temp_7 & 0x10) {
        if (!(temp_7 & 0x40)) {
            var_2_2 = M2C_FIELD(arg0, s32 *, 0x1C) | 1;
        } else {
block_21:
            var_2_2 = M2C_FIELD(arg0, s32 *, 0x1C) & ~1;
        }
block_22:
        M2C_FIELD(arg0, s32 *, 0x1C) = var_2_2;
        var_2 = M2C_FIELD(arg0, s32 *, 0x1C) | 4;
block_23:
        M2C_FIELD(arg0, s32 *, 0x1C) = var_2;
    }
    return arg0;
}

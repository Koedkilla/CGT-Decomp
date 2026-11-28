/* machine draft (m2c), tried by autopilot */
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

u32 func_0028DD88(u32, void *, u32, s32, u32, s32, s64, f32); /* extern */
extern void *D_0055F988;

u32 func_0031A2A0(void *arg0) {
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f0_3;
    f32 var_f12;
    f32 var_f12_2;
    f32 var_f12_3;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_7;
    s32 temp_9;
    s64 temp_10;
    u32 temp_3;
    u32 temp_3_2;
    u32 temp_4;
    u32 temp_6;
    u32 temp_6_2;
    u32 var_3;
    u32 var_4;
    u32 var_8;

    var_8 = 0;
    temp_6 = M2C_FIELD(arg0, u32 *, 0x24);
    temp_4 = M2C_FIELD(arg0, u32 *, 0x28);
    temp_10 = M2C_FIELD(arg0, s64 *, 0x70);
    temp_6_2 = (temp_4 < temp_6) ? temp_4 : temp_6;
    if (temp_10 & (0xC000 << 0x13)) {
        temp_7 = M2C_FIELD(arg0, s32 *, 0x3C);
        temp_9 = M2C_FIELD(arg0, s32 *, 0x40);
        var_4 = M2C_FIELD(arg0, u32 *, 0x38);
        if ((u32) (temp_7 + temp_9) < var_4) {
            if (temp_10 & (0x8000 << 0x12)) {
                var_8 = M2C_FIELD(arg0, u32 *, 0x34);
                temp_3 = M2C_FIELD(D_0055F988, u32 *, 0x14);
                temp_2 = temp_3 - var_8;
                if (temp_3 < (u32) (var_8 + temp_7)) {
                    if (temp_2 >= 0) {
                        var_f12 = (f32) temp_2;
                    } else {
                        var_f12 = 2.0f * (f32) ((temp_2 & 1) | ((u32) temp_2 >> 1));
                    }
                    if (temp_7 >= 0) {
                        var_f0 = (f32) temp_7;
                    } else {
                        var_f0 = 2.0f * (f32) ((temp_7 & 1) | ((u32) temp_7 >> 1));
                    }
                    var_f12_2 = var_f12 / var_f0;
                    var_3 = temp_6_2 >> 1;
                    if ((s32) temp_6_2 < 0) {
                        goto block_23;
                    }
                    goto block_22;
                    goto block_24;
                }
            }
            var_8 = temp_6_2;
            if ((var_4 != 0xFFFFFFFF) && (temp_10 & (0x8000 << 0x13))) {
                var_4 += M2C_FIELD(arg0, u32 *, 0x34);
                temp_3_2 = M2C_FIELD(D_0055F988, u32 *, 0x14);
                temp_2_2 = var_4 - temp_3_2;
                if ((u32) (var_4 - temp_9) < temp_3_2) {
                    if (temp_2_2 >= 0) {
                        var_f12_3 = (f32) temp_2_2;
                    } else {
                        var_f12_3 = 2.0f * (f32) ((temp_2_2 & 1) | ((u32) temp_2_2 >> 1));
                    }
                    if (temp_9 >= 0) {
                        var_f0_2 = (f32) temp_9;
                    } else {
                        var_f0_2 = 2.0f * (f32) ((temp_9 & 1) | ((u32) temp_9 >> 1));
                    }
                    var_f12_2 = var_f12_3 / var_f0_2;
                    var_3 = temp_6_2 >> 1;
                    if ((s32) temp_6_2 >= 0) {
block_22:
                        var_f0_3 = (f32) temp_6_2;
                    } else {
block_23:
                        var_f0_3 = 2.0f * (f32) ((temp_6_2 & 1) | var_3);
                    }
block_24:
                    var_8 = func_0028DD88(var_4, arg0, temp_6_2, temp_7, var_8, temp_9, temp_10, var_f12_2 * var_f0_3);
                }
            }
        }
    } else {
        var_8 = temp_6_2;
    }
    return var_8;
}

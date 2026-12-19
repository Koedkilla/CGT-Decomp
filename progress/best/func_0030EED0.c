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

M2C_UNK func_0030EC68(s32, s32, u32, s32, void **); /* extern */
extern void *D_0055F988;

void func_0030EED0(void *arg0) {
    f32 temp_f2;
    f32 var_f0;
    f32 var_f0_2;
    s32 temp_4;
    s32 temp_5_2;
    s32 temp_7;
    s32 var_4;
    u32 temp_6;
    u32 var_17;
    void *temp_3;
    void *temp_3_2;
    void *temp_5;

    var_17 = 0;
    if (M2C_FIELD(arg0, u32 *, 4) != 0) {
        do {
            temp_5 = (var_17 * 0x60) + M2C_FIELD(arg0, s32 *, 0);
            if (M2C_FIELD(temp_5, s32 *, 0x50) != 1) {
                temp_6 = M2C_FIELD(D_0055F988, s32 *, 0x14) - M2C_FIELD(temp_5, s32 *, 0x20);
                if (M2C_FIELD(temp_5, s32 *, 0x5C) & 1) {
                    if ((u32) M2C_FIELD(temp_5, u32 *, 0x40) < temp_6) {
                        M2C_FIELD(temp_5, s32 *, 0x50) = 1;
                        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) - 1);
                    }
                }
                temp_5_2 = var_17 * 0x60;
                temp_3 = temp_5_2 + M2C_FIELD(arg0, s32 *, 0);
                if (M2C_FIELD(temp_3, s32 *, 0x50) != 1) {
                    var_4 = 0;
                    if (M2C_FIELD(temp_3, s32 *, 0x5C) & 2) {
                        var_4 = 1;
                        M2C_FIELD(temp_3, f32 *, 0x10) = (f32) (M2C_FIELD(temp_3, f32 *, 0x10) + (M2C_FIELD(temp_3, f32 *, 0x44) * M2C_FIELD(D_0055F988, f32 *, 0xB0)));
                    }
                    temp_7 = M2C_FIELD(arg0, s32 *, 0);
                    temp_3_2 = temp_5_2 + temp_7;
                    if (M2C_FIELD(temp_3_2, s32 *, 0x5C) & 4) {
                        temp_f2 = M2C_FIELD(temp_3_2, f32 *, 0x48);
                        temp_4 = M2C_FIELD(temp_3_2, s32 *, 0x40);
                        if ((s32) temp_6 >= 0) {
                            var_f0 = (f32) temp_6;
                        } else {
                            var_f0 = 2.0f * (f32) ((temp_6 & 1) | (temp_6 >> 1));
                        }
                        if (temp_4 >= 0) {
                            var_f0_2 = (f32) temp_4;
                        } else {
                            var_f0_2 = 2.0f * (f32) ((temp_4 & 1) | ((u32) temp_4 >> 1));
                        }
                        var_4 = 1;
                        M2C_FIELD(((var_17 * 0x60) + temp_7), f32 *, 0x14) = (f32) (temp_f2 + ((var_f0 * (M2C_FIELD(temp_3_2, f32 *, 0x4C) - temp_f2)) / var_f0_2));
                    }
                    if (var_4 == 1) {
                        func_0030EC68(M2C_FIELD(arg0, s32 *, 0) + (var_17 * 0x60), temp_5_2, temp_6, temp_7, &D_0055F988);
                    }
                }
            }
            var_17 += 1;
        } while (var_17 < (u32) M2C_FIELD(arg0, u32 *, 4));
    }
}

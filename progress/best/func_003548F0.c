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

M2C_UNK func_00348378(void *, void *, M2C_UNK, u32, M2C_UNK, s32, M2C_UNK, f32, M2C_UNK); /* extern */
M2C_UNK func_00354B00();                            /* extern */
M2C_UNK func_00354BF8(void *);                      /* extern */
extern void *D_0055F988;

void func_003548F0(void *arg0) {
    f32 temp_f2;
    f32 var_f0;
    f32 var_f20;
    s32 *temp_18;
    s32 temp_17;
    s32 temp_19;
    s32 var_19;
    s32 var_2;
    u32 temp_3;
    u32 temp_7;
    u32 var_20;

    var_20 = 0;
    var_f20 = M2C_FIELD(arg0, f32 *, 0xA44);
    func_00354B00();
    func_00354BF8(arg0);
    temp_3 = M2C_FIELD(arg0, u32 *, 0xA3C);
    if (temp_3 != 0) {
        var_19 = M2C_FIELD(arg0, s32 *, 0xA4C) - 1;
        if (temp_3 != 0) {
            do {
                temp_19 = (var_19 <= -1) ? 9 : var_19;
                temp_17 = temp_19 * 0x104;
                if (M2C_FIELD((arg0 + temp_17), u16 *, 0x20) == 0) {
                    var_f0 = 0.015f;
                } else {
                    temp_18 = arg0 + 0x14 + temp_17;
                    if (*temp_18 != 0) {
                        temp_7 = M2C_FIELD((arg0 + temp_17), u32 *, 0x114);
                        func_00348378(arg0, temp_17 + arg0 + 0x20, 1, temp_7, 1, ((temp_7 >> 0x18) * 0x808081) & 0xFF000000, 0, var_f20, 0x42C80000);
                        if (var_f20 < 0.96f) {
                            var_2 = 3;
                            if (*temp_18 == 1) {
                                goto block_9;
                            }
                        }
                    } else {
                        var_2 = 2;
                        if (var_f20 < 0.99f) {
block_9:
                            *temp_18 = var_2;
                            M2C_FIELD((arg0 + temp_17), s32 *, 0x18) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
                        }
                    }
                    var_f0 = 0.035f;
                }
                var_f20 -= var_f0;
                var_20 += 1;
                var_19 = temp_19 - 1;
            } while (var_20 < (u32) M2C_FIELD(arg0, u32 *, 0xA3C));
        }
        temp_f2 = M2C_FIELD(arg0, f32 *, 0xA44);
        if (temp_f2 > 0.5f) {
            M2C_FIELD(arg0, f32 *, 0xA44) = (f32) (temp_f2 - (M2C_FIELD(D_0055F988, f32 *, 0xB0) * 0.027f));
        }
    }
}

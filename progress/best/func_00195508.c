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

s32 func_00196A40(s32, s32);                        /* extern */
M2C_UNK func_001D81B8(void *, M2C_UNK, M2C_UNK, f32); /* extern */
s32 func_001DE800(void *);                          /* extern */
M2C_UNK func_001DEA98(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
void *func_00317658(s32, u32, M2C_UNK);             /* extern */
extern void *D_0055F988;

void func_00195508(void) {
    f32 temp_f0;
    f32 var_f20;
    s32 temp_21;
    s32 temp_2;
    s32 temp_3;
    s32 temp_4;
    s32 var_22;
    u32 var_16;
    u32 var_18;
    u32 var_5;
    void *temp_3_2;
    void *var_16_2;

    var_f20 = 0.0f;
    var_5 = 0;
    if (M2C_FIELD(&D_00628730, u32 *, 0x60) != 0) {
        do {
            temp_3 = var_5 * 0x10;
            temp_3_2 = temp_3 + M2C_FIELD(&D_00628730, s32 *, 0x5C);
            var_18 = var_5 + 1;
            if (M2C_FIELD(temp_3_2, s32 *, 0) == 1) {
                temp_4 = M2C_FIELD(temp_3_2, s32 *, 8);
                var_22 = 1;
                temp_21 = M2C_FIELD(temp_3_2, s32 *, 4);
                if (temp_4 != -1) {
                    var_22 = 0;
                    temp_f0 = M2C_FIELD(D_0055F988, f32 *, 0xB0);
                    if (temp_4 >= 0) {
                        var_f20 = (f32) temp_4 * temp_f0;
                    } else {
                        var_f20 = 2.0f * (f32) ((temp_4 & 1) | ((u32) temp_4 >> 1)) * temp_f0;
                        var_18 = var_5 + 1;
                    }
                }
                var_16 = 0;
                do {
                    var_16_2 = func_00317658(D_0055F9C0, var_16, 1);
                    if (var_16_2 != NULL) {
                        do {
                            if (func_001DE800(var_16_2) == 0) {
                                temp_2 = func_00196A40(M2C_FIELD(var_16_2, s32 *, 4), M2C_FIELD((temp_3 + M2C_FIELD(&D_00628730, s32 *, 0x5C)), s32 *, 0xC));
                                if (temp_2 == 1) {
                                    if (temp_21 != temp_2) {
                                        if (var_22 == temp_2) {
                                            goto block_15;
                                        }
                                        func_001D81B8(var_16_2, 0, 0, var_f20);
                                    } else {
block_15:
                                        func_001DEA98(var_16_2, 0, 0, 0);
                                    }
                                }
                            }
                            var_16_2 = M2C_FIELD(var_16_2, void **, 0x14);
                        } while (var_16_2 != NULL);
                    }
                    var_16 = (var_16 + 1) & 0xFF;
                } while (var_16 < 3U);
            }
            var_5 = var_18;
        } while (var_5 < (u32) M2C_FIELD(&D_00628730, u32 *, 0x60));
    }
}

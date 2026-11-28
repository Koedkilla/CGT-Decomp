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

u32 func_0011C3A0(void *, s32, u32, s32);           /* extern */
extern void *D_0054F570;
extern M2C_UNK D_007A6718;

f32 func_0014B0C0(void *arg0, s32 arg1, s32 arg2) {
    f32 var_f0;
    f32 var_f20;
    s32 var_condition_bit;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 var_16;
    u32 var_16_2;
    u32 var_16_3;
    u32 var_16_4;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;

    var_f20 = 0.0f;
    if (M2C_FIELD(arg0, s32 *, 0x42C) != 0xFFFFFFFF) {
        var_16 = 0;
        if (M2C_FIELD(D_0054F570, s32 *, 4) != 0) {
            temp_4 = D_0054F570;
            do {
                temp_2 = func_0011C3A0(temp_4, M2C_FIELD(arg0, s32 *, 0x424), var_16, arg1);
                if (temp_2 != 0xFFFFFFFF) {
                    if ((temp_2 >> 0x10) == 1) {
                        var_f20 = M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x42C) * 0x180) + &D_007A6718 + (((temp_2 & 0xFFFF) + 0x10) * 4)), f32 *, 0x100);
                    }
                }
                var_16 += 1;
            } while (var_16 < (u32) M2C_FIELD(D_0054F570, u32 *, 4));
        }
        if (arg2 != 0x72) {
            var_condition_bit = var_f20 == 0.0f;
            if (var_f20 == 0.0f) {
                var_16_2 = 0;
                if (M2C_FIELD(D_0054F570, s32 *, 4) != 0) {
                    temp_4_2 = D_0054F570;
                    do {
                        temp_2_2 = func_0011C3A0(temp_4_2, M2C_FIELD(arg0, s32 *, 0x424), var_16_2, arg2);
                        if (temp_2_2 != 0xFFFFFFFF) {
                            if ((temp_2_2 >> 0x10) == 1) {
                                var_f20 = M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x42C) * 0x180) + &D_007A6718 + (((temp_2_2 & 0xFFFF) + 0x10) * 4)), f32 *, 0x100);
                            }
                        }
                        var_16_2 += 1;
                    } while (var_16_2 < (u32) M2C_FIELD(D_0054F570, u32 *, 4));
                    goto block_19;
                }
            } else {
                var_f20 = -var_f20;
                goto block_19;
            }
        } else {
block_19:
            var_condition_bit = var_f20 == 0.0f;
        }
        if (var_condition_bit) {
            var_16_3 = 0;
            if (M2C_FIELD(D_0054F570, s32 *, 4) != 0) {
                temp_4_3 = D_0054F570;
                do {
                    temp_2_3 = func_0011C3A0(temp_4_3, M2C_FIELD(arg0, s32 *, 0x424), var_16_3, arg1);
                    if (temp_2_3 != 0xFFFFFFFF) {
                        if ((temp_2_3 >> 0x10) == 2) {
                            var_f20 = M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x42C) * 0x180) + &D_007A6718 + ((temp_2_3 & 0xFFFF) * 4)), f32 *, 0x100);
                        }
                    }
                    var_16_3 += 1;
                } while (var_16_3 < (u32) M2C_FIELD(D_0054F570, u32 *, 4));
            }
            var_f0 = var_f20;
            if (arg2 != 0x72) {
                if (var_f20 == 0.0f) {
                    var_16_4 = 0;
                    if (M2C_FIELD(D_0054F570, s32 *, 4) != 0) {
                        temp_4_4 = D_0054F570;
                        do {
                            temp_2_4 = func_0011C3A0(temp_4_4, M2C_FIELD(arg0, s32 *, 0x424), var_16_4, arg2);
                            if (temp_2_4 != 0xFFFFFFFF) {
                                if ((temp_2_4 >> 0x10) == 2) {
                                    var_f20 = M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x42C) * 0x180) + &D_007A6718 + ((temp_2_4 & 0xFFFF) * 4)), f32 *, 0x100);
                                }
                            }
                            var_16_4 += 1;
                        } while (var_16_4 < (u32) M2C_FIELD(D_0054F570, u32 *, 4));
                    }
                } else {
                    var_f20 = -var_f20;
                }
                goto block_39;
            }
        } else {
            goto block_39;
        }
    } else {
block_39:
        var_f0 = var_f20;
    }
    return var_f0;
}

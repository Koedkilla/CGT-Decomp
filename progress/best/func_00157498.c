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

u32 func_004C7960(u8 *);                            /* extern */
u32 func_004CA018(u8 *);                            /* extern */
extern M2C_UNK D_00618839;

void func_00157498(void *arg1) {
    s32 temp_2;
    s32 var_19;
    s32 var_2;
    s32 var_2_2;
    s8 var_3;
    s8 var_3_2;
    u32 temp_5;
    u8 *var_16;
    u8 *var_17;
    u8 temp_4;

    var_16 = arg1 + 4;
    var_19 = -1;
    temp_2 = func_004C7960(var_16) < 3U;
    if ((arg1 != NULL) && (temp_2 == 0)) {
        var_3 = M2C_FIELD(arg1, s8 *, 4);
        var_17 = NULL;
        if (var_3 != 0) {
loop_6:
            if (!(*(var_3 + &D_00618839) & 4)) {
                var_17 = var_16;
                var_3 = M2C_FIELD(var_17, s8 *, 1);
                var_16 = var_17 + 1;
                if (var_3 != 0) {
                    goto loop_6;
                }
            } else if ((s8) M2C_FIELD(var_16, u8 *, 0) != 0) {
                var_3_2 = (s8) M2C_FIELD(var_16, u8 *, 0);
                temp_5 = func_004CA018(var_16);
                if (var_3_2 != 0) {
loop_13:
                    if (*(var_3_2 + &D_00618839) & 4) {
                        var_16 += 1;
                        var_3_2 = (s8) *var_16;
                        if (var_3_2 != 0) {
                            goto loop_13;
                        }
                    } else {
                        var_3_2 = (s8) *var_16;
                    }
                }
                temp_4 = *var_16;
                if (var_3_2 == 0x2E) {
                    var_2 = temp_4 << 0x18;
                    if ((s8) *var_17 == 0x6E) {
                        if (temp_5 != 0) {
                            if (temp_5 < 0xAU) {
                                var_19 = temp_5 + 1;
                            } else if ((temp_5 < 0x10U) && (temp_5 >= 0xBU)) {
                                var_19 = temp_5 + 1;
                            }
                        }
                    } else {
                        goto block_28;
                    }
                } else {
                    var_2 = temp_4 << 0x18;
block_28:
                    var_2_2 = temp_4 << 0x18;
                    if (((var_2 >> 0x18) == 0x61) && (var_2_2 = temp_4 << 0x18, ((s8) *var_17 == 0x67))) {
                        var_19 = 0;
                    } else if ((var_2_2 >> 0x18) == 0x62) {
                        var_19 = (((s8) *var_17 ^ 0x67) == 0) ? 1 : -1;
                    }
                }
            }
        }
    }
    M2C_FIELD(arg1, s32 *, 0x78) = var_19;
}

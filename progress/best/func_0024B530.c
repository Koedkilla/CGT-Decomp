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

s32 func_0024C6A0(void *);                          /* extern */
s32 func_00371E88(void *, s32);                     /* extern */
s32 func_00372938(void *, s32);                     /* extern */
s32 func_00385D38(void *, s32, M2C_UNK);            /* extern */
extern void *D_005627C8;

u64 func_0024B530(void *arg0) {
    s32 sp10;
    s32 temp_16;
    s32 temp_16_2;
    s32 var_16;
    s32 var_16_2;
    s32 var_21;
    s32 var_2_2;
    s32 var_2_3;
    u32 var_19;
    u64 var_2;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_17;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_5;
    void *temp_5_2;
    void *temp_6;
    void *temp_7;
    void *temp_7_2;

    if ((((s64) (M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s64 *, 0x238) << 0x1F) >> 0x20) & 1) == 1) {
        var_2 = 0;
    } else {
        var_2 = 0;
        if (func_00385D38(D_005627C8, M2C_FIELD(arg0, s32 *, 0x6C), 1) != 0) {
            if ((((s64) (M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s64 *, 0x238) << 0x1F) >> 0x20) & 1) != 1) {
                temp_5 = M2C_FIELD(arg0, void **, 0x94);
                if (temp_5 == NULL) {
                    var_16 = 0;
                } else {
                    temp_7 = M2C_FIELD(arg0, void **, 0x9C);
                    temp_3 = M2C_FIELD(temp_7, void **, 0x30);
                    temp_7_2 = M2C_FIELD(arg0, void **, 0x9C);
                    temp_16 = ((M2C_FIELD(temp_3, s32 (**)(void *, void *, M2C_UNK, void *), 0x19C)(temp_7 + M2C_FIELD(temp_3, s16 *, 0x198), temp_5, 3, temp_7) ^ 1) == 0) ? 0 : 1;
                    temp_3_2 = M2C_FIELD(temp_7_2, void **, 0x30);
                    var_16 = (M2C_FIELD(temp_3_2, s32 (**)(void *, void *, M2C_UNK, void *), 0x19C)(temp_7_2 + M2C_FIELD(temp_3_2, s16 *, 0x198), M2C_FIELD(arg0, void **, 0x94), 1, temp_7_2) != 0) ? 0 : temp_16;
                }
                var_2_2 = var_16;
            } else {
                var_2_2 = 0;
            }
            var_2 = 0;
            if ((var_2_2 != 0) && (var_2 = 0, (func_0024C6A0(arg0) == 0))) {
                temp_5_2 = M2C_FIELD(arg0, void **, 0x94);
                if (temp_5_2 != NULL) {
                    temp_6 = M2C_FIELD(arg0, void **, 0x9C);
                    temp_16_2 = M2C_FIELD(arg0, s32 *, 0x6C);
                    temp_3_3 = M2C_FIELD(temp_6, void **, 0x30);
                    sp10 = *M2C_FIELD(temp_3_3, s32 *(**)(void *, void *, void *), 0x184)(temp_6 + M2C_FIELD(temp_3_3, s16 *, 0x180), temp_5_2, temp_6);
                    if ((((s64) (M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s64 *, 0x238) << 0x1F) >> 0x20) & 1) == 1) {
                        var_2_3 = 1;
                    } else {
                        var_21 = 0;
                        if (func_00385D38(D_005627C8, temp_16_2, 3) != 0) {
                            var_19 = 0;
                            if (M2C_FIELD(arg0, void **, 0xA0) != NULL) {
                                var_16_2 = 0 & 0xFF;
loop_23:
                                if (func_00372938(M2C_FIELD(arg0, void **, 0xA0), var_16_2) == 1) {
                                    temp_16_3 = M2C_FIELD(D_005627C8, void **, 0x214);
                                    temp_16_4 = temp_16_3 + 0xE0;
                                    temp_17 = D_005627C8 + M2C_FIELD(temp_16_3, s16 *, 0xE0);
                                    if (M2C_FIELD(temp_16_4, s32 (**)(void *, s32, s32 *), 4)(temp_17, func_00371E88(M2C_FIELD(arg0, void **, 0xA0), var_16_2), &sp10) == 0) {
                                        goto block_27;
                                    }
                                    var_21 = 1;
                                } else {
block_27:
                                    var_19 += 1;
                                    var_16_2 = var_19 & 0xFF;
                                    if (var_19 < 4U) {
                                        goto loop_23;
                                    }
                                }
                            }
                            var_2_3 = var_21;
                        } else {
                            var_2_3 = 0;
                        }
                    }
                    var_2 = 0;
                    if (var_2_3 == 0) {
                        var_2 = (u64) *M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), u8 **, 0x20) >> 7;
                    }
                }
            }
        }
    }
    return var_2;
}

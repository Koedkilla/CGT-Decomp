/* machine draft (m2c), tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
/* M2C_S128: m2c spells 128-bit loads/stores (lq/sq) as s128; without a 128-bit type those drafts never compile */
#if defined(__GNUC__) && defined(__mips__)
typedef int s128 __attribute__((mode(TI)));
typedef unsigned int u128 __attribute__((mode(TI)));
#else
typedef struct { long long lo, hi; } s128;
typedef struct { unsigned long long lo, hi; } u128;
#endif
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

static s32 m2c_sp[64];
s32 func_0024C630();                          /* extern */
s32 func_00371E88();                     /* extern */
s32 func_00372938();                     /* extern */
s32 func_00385D38();            /* extern */
extern void *D_005627C8;

s32 func_0024B2F8(void *arg0) {
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_5;
    s32 temp_5_2;
    s32 var_16;
    s32 var_16_2;
    s32 var_17;
    s32 var_21;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    u32 var_19;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_17;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_6;
    void *temp_7;
    void *temp_7_2;
    void *temp_7_3;

    if ((((s64) (M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s64 *, 0x238) << 0x1F) >> 0x20) & 1) != 1) {
        temp_5 = M2C_FIELD(arg0, s32 *, 0x94);
        var_17 = 0;
        if (temp_5 != 0) {
            temp_7 = M2C_FIELD(arg0, void **, 0x9C);
            temp_3 = M2C_FIELD(temp_7, void **, 0x30);
            var_2 = 0;
            if (M2C_FIELD(temp_3, s32 (**)(void *, s32, M2C_UNK, void *), 0x19C)(temp_7 + M2C_FIELD(temp_3, s16 *, 0x198), temp_5, 0xA, temp_7) != 0) {
                if ((((s64) (M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s64 *, 0x238) << 0x1F) >> 0x20) & 1) != 1) {
                    temp_5_2 = M2C_FIELD(arg0, s32 *, 0x94);
                    if (temp_5_2 == 0) {
                        var_16 = 0;
                    } else {
                        temp_7_2 = M2C_FIELD(arg0, void **, 0x9C);
                        temp_3_2 = M2C_FIELD(temp_7_2, void **, 0x30);
                        temp_7_3 = M2C_FIELD(arg0, void **, 0x9C);
                        temp_16 = ((M2C_FIELD(temp_3_2, s32 (**)(void *, s32, M2C_UNK, void *), 0x19C)(temp_7_2 + M2C_FIELD(temp_3_2, s16 *, 0x198), temp_5_2, 3, temp_7_2) ^ 1) == 0) ? 0 : 1;
                        temp_3_3 = M2C_FIELD(temp_7_3, void **, 0x30);
                        var_16 = (M2C_FIELD(temp_3_3, s32 (**)(void *, s32, M2C_UNK, void *), 0x19C)(temp_7_3 + M2C_FIELD(temp_3_3, s16 *, 0x198), M2C_FIELD(arg0, s32 *, 0x94), 1, temp_7_3) != 0) ? 0 : temp_16;
                    }
                    var_2_2 = var_16;
                } else {
                    var_2_2 = 0;
                }
                var_2 = 0;
                if (var_2_2 != 0) {
                    var_2 = 0;
                    if (func_0024C630(arg0) == 0) {
                        temp_6 = M2C_FIELD(arg0, void **, 0x9C);
                        temp_3_4 = M2C_FIELD(temp_6, void **, 0x30);
                        temp_16_2 = M2C_FIELD(arg0, s32 *, 0x6C);
                        M2C_FIELD(temp_3_4, M2C_UNK (**)(void *, s32, void *), 0x184)(temp_6 + M2C_FIELD(temp_3_4, s16 *, 0x180), M2C_FIELD(arg0, s32 *, 0x94), temp_6);
                        if ((((s64) (M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s64 *, 0x238) << 0x1F) >> 0x20) & 1) == 1) {
                            var_2_3 = 1;
                        } else {
                            var_21 = 0;
                            if (func_00385D38(D_005627C8, temp_16_2, 3) != 0) {
                                var_19 = 0;
                                if (M2C_FIELD(arg0, void **, 0xA0) != NULL) {
                                    var_16_2 = 0 & 0xFF;
loop_25:
                                    if (func_00372938(M2C_FIELD(arg0, void **, 0xA0), var_16_2) == 1) {
                                        temp_16_3 = M2C_FIELD(D_005627C8, void **, 0x214);
                                        temp_16_4 = temp_16_3 + 0xE0;
                                        temp_17 = D_005627C8 + M2C_FIELD(temp_16_3, s16 *, 0xE0);
                                        if (M2C_FIELD(temp_16_4, s32 (**)(void *, s32, void *), 4)(temp_17, func_00371E88(M2C_FIELD(arg0, void **, 0xA0), var_16_2), m2c_sp) == 0) {
                                            goto block_29;
                                        }
                                        var_21 = 1;
                                    } else {
block_29:
                                        var_19 += 1;
                                        var_16_2 = var_19 & 0xFF;
                                        if (var_19 < 4U) {
                                            goto loop_25;
                                        }
                                    }
                                }
                                var_2_3 = var_21;
                            } else {
                                var_2_3 = 0;
                            }
                        }
                        var_17 = var_2_3 == 0;
                        goto block_32;
                    }
                }
            }
        } else {
block_32:
            var_2 = var_17;
        }
        return var_2;
    }
    return 0;
}

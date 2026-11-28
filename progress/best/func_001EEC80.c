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
s32 func_001C9F88();                 /* extern */
void *func_001DA198(); /* extern */
s32 func_001E78C8();            /* extern */
s32 func_002426B8();             /* extern */
s32 func_00348718();         /* extern */
M2C_UNK func_00548A68();              /* extern */
extern void *D_00551AC8;
extern s8 D_0055F920;

void *func_001EEC80(void *arg0) {
    s32 sp4;
    s128 sp10;
    s128 sp20;
    s32 temp_3_2;
    s32 temp_3_4;
    s32 temp_3_6;
    s32 temp_4;
    s32 var_2_2;
    s32 var_3;
    s32 var_4;
    s32 var_4_2;
    s32 var_6;
    void *temp_16;
    void *temp_16_2;
    void *temp_2;
    void *temp_3;
    void *temp_3_3;
    void *temp_3_5;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_5;
    void *temp_5_2;
    void *var_16;
    void *var_16_2;
    void *var_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x480);
    var_2_2 = 0;
    if (temp_3 != NULL) {
        var_2_2 = M2C_FIELD(temp_3, s32 *, 0x3E8) != 2;
    }
    if ((var_2_2 == 0) || (temp_3_2 = M2C_FIELD(arg0, s32 *, 0x978), ((temp_3_2 & 0x7FFFFFFD) != 0))) {
        goto block_4;
    }
    if (!(temp_3_2 & 0x6000)) {
        var_2 = NULL;
        if (((temp_3_2 >> 4) & 1) != 1) {
            temp_3_3 = M2C_FIELD(arg0, void **, 0x4C);
            temp_2 = M2C_FIELD(temp_3_3, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0xF0));
            if (temp_2 != NULL) {
                temp_5 = M2C_FIELD(temp_2, void **, 0x20);
                var_6 = 0;
                if (M2C_FIELD(temp_5, s32 *, 0) == 5) {
                    temp_3_4 = M2C_FIELD(temp_5, s32 *, 0xEC);
                    if ((temp_3_4 == 6) || (temp_3_4 == 0x1B)) {
                        var_6 = 1;
                    }
                }
                var_3 = 0;
                if (var_6 == 1) {
                    var_3 = 1;
                    if (func_002426B8(temp_2, temp_5, var_6) == 0) {
                        goto block_15;
                    }
                }
            } else {
block_15:
                var_3 = 0;
            }
            var_2 = NULL;
            if (var_3 != 1) {
                var_2 = NULL;
                if ((((s32) M2C_FIELD(arg0, s32 *, 0x978) >> 2) & 1) != 1) {
                    temp_3_5 = M2C_FIELD(arg0, void **, 0x480);
                    var_4 = 0;
                    if (temp_3_5 != NULL) {
                        var_4 = ((M2C_FIELD(temp_3_5, s32 *, 0x3E8) ^ 2) == 0) ? 0 : 1;
                    }
                    if ((var_4 != 0) && (temp_4 = M2C_FIELD(temp_3_5, s32 *, 0x3E8), (temp_4 == 1))) {
                        temp_5_2 = M2C_FIELD(temp_3_5, void **, 0x414);
                        var_16 = NULL;
                        if ((temp_5_2 != NULL) && (M2C_FIELD(temp_5_2, s32 *, 0) == temp_4) && (M2C_FIELD(temp_5_2, u8 *, 0x11) == D_0055F920)) {
                            var_16 = (((s32) temp_5_2 ^ (s32) arg0) != 0) ? temp_5_2 : NULL;
                        }
                        var_2 = var_16;
                        if (var_16 != NULL) {
                            if ((M2C_FIELD(var_16, f32 *, 0x180) <= 0.0f) && (M2C_FIELD(var_16, f32 *, 0xE68) <= 0.0f)) {
                                temp_4_2 = M2C_FIELD(arg0, void **, 0x2C);
                                if (!(((s64) (M2C_FIELD(temp_4_2, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
                                    sp10 = M2C_FIELD(temp_4_2, s128 *, 0x110);
                                } else {
                                    func_00548A68(temp_4_2, &sp10);
                                }
                                temp_4_3 = M2C_FIELD(var_16, void **, 0x2C);
                                if (!(((s64) (M2C_FIELD(temp_4_3, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
                                    sp20 = M2C_FIELD(temp_4_3, s128 *, 0x110);
                                } else {
                                    func_00548A68(temp_4_3, &sp20);
                                }
                                var_16_2 = (func_00348718(&sp10, &sp20, 0x43160000) == 0) ? NULL : var_16;
                            } else {
                                goto block_39;
                            }
                            goto block_40;
                        }
                    } else {
                        var_16_2 = func_001DA198(arg0, 0, 0, 0x43160000);
                        if (var_16_2 != NULL) {
                            if ((M2C_FIELD(var_16_2, f32 *, 0x180) > 0.0f) || (M2C_FIELD(var_16_2, f32 *, 0xE68) > 0.0f)) {
block_39:
                                var_16_2 = NULL;
                            }
block_40:
                            if (var_16_2 != NULL) {
                                if (D_00551AC8 != NULL) {
                                    sp4 = 1;
                                    M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *, s32), 0xC)(0xC5, m2c_sp, M2C_FIELD(var_16_2, s32 *, 4));
                                    var_16_2 = (sp4 == 0) ? NULL : var_16_2;
                                }
                                if (var_16_2 != NULL) {
                                    temp_16 = (func_001E78C8(var_16_2, 1, func_001C9F88(arg0, 0) == 0) == 0) ? NULL : var_16_2;
                                    var_2 = temp_16;
                                    if (temp_16 != NULL) {
                                        temp_3_6 = M2C_FIELD(M2C_FIELD(temp_16, void **, 0x20), s32 *, 0xA8);
                                        var_4_2 = 0;
                                        if ((temp_3_6 == 0) || (temp_3_6 == 2) || (((u64) M2C_FIELD(temp_16, u64 *, 0x1378) >> 0x32) & 0xFF & 1)) {
                                            var_4_2 = 1;
                                        }
                                        temp_16_2 = (var_4_2 == 0) ? NULL : temp_16;
                                        var_2 = temp_16_2;
                                        if (temp_16_2 != NULL) {
                                            var_16_2 = (M2C_FIELD(temp_16_2, s32 *, 0x978) & 0x6000) ? NULL : temp_16_2;
                                            goto block_51;
                                        }
                                    }
                                } else {
                                    goto block_51;
                                }
                            } else {
                                goto block_51;
                            }
                        } else {
block_51:
                            var_2 = var_16_2;
                        }
                    }
                }
            }
        }
        return var_2;
    }
block_4:
    return NULL;
}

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
s32 func_00116FF8();                  /* extern */
s32 func_001BF270();                          /* extern */
s32 func_00226250();             /* extern */
M2C_UNK func_00235C78(); /* extern */
M2C_UNK func_0023F038();             /* extern */
M2C_UNK func_002D26F8();        /* extern */
s32 func_002D2818();                     /* extern */
s32 func_002D2E08();                      /* extern */
M2C_UNK func_00317918();              /* extern */
s32 func_0053F4F0();                          /* extern */
M2C_UNK func_00548A68();              /* extern */

void func_00225BC0(void *arg0, s32 arg1, void *arg2, s32 arg3) {
    s32 temp_20_2;
    s32 temp_2_3;
    s32 temp_3;
    s32 temp_3_4;
    s32 temp_3_6;
    s32 temp_4;
    s32 var_5;
    void *temp_16;
    void *temp_20;
    void *temp_2;
    void *temp_2_2;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_5;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_4_2;
    void *temp_4_3;
    void *var_16;
    void *var_17;
    void *var_19;
    void *var_3;
    void *var_5_2;
    void *var_5_3;
    void *var_5_4;

    var_19 = arg2;
    if ((arg1 >= 0) && (arg1 < func_0053F4F0())) {
        var_17 = *(s32 *)((arg1 * 0x28) + M2C_FIELD(arg0, s32 *, 0x7DC));
    } else {
        var_17 = NULL;
    }
    temp_20 = M2C_FIELD(arg0, void **, 0x2C);
    if ((arg1 >= 0) && (arg1 < func_0053F4F0(arg0))) {
        var_3 = M2C_FIELD(arg0, s32 *, 0x7DC) + (arg1 * 0x28);
    } else {
        var_3 = NULL;
    }
    if (func_002D2E08(temp_20, M2C_FIELD(var_3, s8 *, 0x25)) != 0) {
        if (var_19 == NULL) {
            var_19 = M2C_FIELD(arg0, void **, 0x720);
        }
        if (arg3 != 0) {
            if (M2C_FIELD(arg0, s64 *, 0x1460) & (0x8000 << 0x1E)) {
                goto block_24;
            }
            if (func_00116FF8(arg0, var_19) == 0) {
block_24:
                if (M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24) != 5) {
                    func_0023F038(var_17, 0);
                } else if ((M2C_FIELD(arg0, s64 *, 0x1460) & (0x8000 << 0x1E)) && (((temp_3 = M2C_FIELD(var_17, s32 *, 0x5C), (temp_3 != 1)) && (temp_3 != 0x100)) || !(((u32) M2C_FIELD(var_17, u32 *, 0x70) >> 1) & 1)) && (temp_3_2 = M2C_FIELD(var_17, void **, 0x4C), (M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0xB4)(var_17 + M2C_FIELD(temp_3_2, s16 *, 0xB0), 0) != 0))) {
                    temp_3_3 = M2C_FIELD(var_17, void **, 0x20);
                    temp_4 = M2C_FIELD(temp_3_3, s32 *, 0);
                    var_5 = 0;
                    if ((temp_4 == 5) && ((temp_3_4 = M2C_FIELD(temp_3_3, s32 *, 0xEC), (temp_3_4 == temp_4)) || (temp_3_4 == 6) || (temp_3_4 == 0x1B))) {
                        var_5 = 1;
                    }
                    if (var_5 != 0) {
                        goto block_38;
                    }
                } else {
                    goto block_39;
                }
            } else {
                temp_3_5 = M2C_FIELD(var_19, void **, 0x4C);
                M2C_FIELD(temp_3_5, M2C_UNK (**)(void *), 0x24)(var_19 + M2C_FIELD(temp_3_5, s16 *, 0x20));
                if (func_00226250(arg0, arg1, var_19) == 0) {
                    temp_3_6 = M2C_FIELD(var_17, s32 *, 0x5C);
                    if (((temp_3_6 != 1) && (temp_3_6 != 0x100)) || !(((u32) M2C_FIELD(var_17, u32 *, 0x70) >> 1) & 1)) {
                        temp_3_7 = M2C_FIELD(var_17, void **, 0x4C);
                        if (M2C_FIELD(temp_3_7, s32 (**)(void *, M2C_UNK), 0xB4)(var_17 + M2C_FIELD(temp_3_7, s16 *, 0xB0), 0) != 0) {
block_38:
                            temp_2 = M2C_FIELD(var_17, void **, 0x4C);
                            M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK), 0xC4)(var_17 + M2C_FIELD(temp_2, s16 *, 0xC0), 0);
                        } else {
                            goto block_40;
                        }
                    } else {
block_39:
                        goto block_40;
                    }
                } else {
block_40:
                    func_0023F038(var_17, 0);
                }
            }
        }
        if ((func_001BF270(M2C_FIELD(var_17, void **, 0x20)) != 0) && (((u32) M2C_FIELD(var_17, u32 *, 0x70) >> 2) & 1)) {
            if (M2C_FIELD(M2C_FIELD(var_17, void **, 0x20), s32 *, 0x124) == 2) {
                M2C_FIELD(var_17, s32 *, 0xD8) = (s32) (M2C_FIELD(var_17, s32 *, 0xD8) | 8);
            }
            if (var_19 != NULL) {
                temp_3_8 = M2C_FIELD(arg0, void **, 0x2C);
                temp_20_2 = ((s32) M2C_FIELD(temp_3_8, s32 *, 0) >> 0xB) & 1;
                if (temp_3_8 != NULL) {
                    var_5_2 = temp_3_8;
                    if (M2C_FIELD(temp_3_8, void **, 0x1C0) != NULL) {
                        var_5_2 = M2C_FIELD(var_5_2, void **, 0x1C0);
loop_50:
                        if (M2C_FIELD(var_5_2, void **, 0x1C0) != NULL) {
                            var_5_2 = M2C_FIELD(var_5_2, void **, 0x1C0);
                            goto loop_50;
                        }
                    }
                    var_16 = (M2C_FIELD(var_5_2, s32 *, 0x1A0) != 0) ? var_5_2 : NULL;
                } else {
                    var_16 = NULL;
                }
                if (temp_20_2 != 0) {
                    M2C_FIELD(temp_3_8, s32 *, 0) = (s32) (M2C_FIELD(temp_3_8, s32 *, 0) & 0xFFFFF7FF);
                    temp_2_2 = M2C_FIELD(var_19, void **, 0x2C);
                    var_5_3 = temp_2_2;
                    if (temp_2_2 != NULL) {
                        if (M2C_FIELD(var_5_3, void **, 0x1C0) != NULL) {
                            var_5_3 = M2C_FIELD(var_5_3, void **, 0x1C0);
loop_59:
                            if (M2C_FIELD(var_5_3, void **, 0x1C0) != NULL) {
                                var_5_3 = M2C_FIELD(var_5_3, void **, 0x1C0);
                                goto loop_59;
                            }
                        }
                        var_5_4 = (M2C_FIELD(var_5_3, s32 *, 0x1A0) == 0) ? NULL : var_5_3;
                    } else {
                        var_5_4 = NULL;
                    }
                    func_00317918(arg0, var_5_4);
                }
                temp_4_2 = M2C_FIELD(var_19, void **, 0x2C);
                if (!(((s64) (M2C_FIELD(temp_4_2, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {

                } else {
                    func_00548A68(temp_4_2, m2c_sp);
                }
                func_00235C78(var_17, arg0, m2c_sp, 0, 0, 0);
                if (temp_20_2 != 0) {
                    temp_3_9 = M2C_FIELD(arg0, void **, 0x2C);
                    M2C_FIELD(temp_3_9, s32 *, 0) = (s32) (M2C_FIELD(temp_3_9, s32 *, 0) | 0x800);
                    func_00317918(arg0, var_16);
                }
            } else {
                func_00235C78(var_17, arg0, NULL, 0, 0, 0);
            }
            if (M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24) == 5) {
                temp_4_3 = M2C_FIELD(var_17, void **, 0x20);
                temp_16 = M2C_FIELD(arg0, void **, 0x2C);
                if (M2C_FIELD(temp_4_3, s32 *, 0x600) == M2C_FIELD(temp_4_3, s32 *, 0x5BC)) {
                    temp_2_3 = func_002D2818(temp_16, M2C_FIELD(temp_4_3, s32 *, 0xBC));
                    if (temp_2_3 >= 0) {
                        func_002D26F8(temp_16, temp_2_3, 0);
                    }
                }
            }
        }
    }
}

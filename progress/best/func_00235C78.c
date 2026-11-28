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
M2C_UNK func_00178D80(); /* extern */
s32 func_00181698();                                /* extern */
s32 func_00235F08(); /* extern */
extern s32 D_00554DA0;
extern s32 D_00554DA4;
extern u32 D_00554DA8;
extern void *D_0055F930;
extern void *D_0055F988;
extern void *D_005627C8;

s32 func_00235C78(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 *var_3;
    s32 temp_3;
    s32 temp_4;
    s32 temp_8;
    s32 var_2;
    s32 var_3_2;
    s32 var_4;
    u32 var_6;
    void *temp_2;
    void *temp_3_2;
    void *var_18;

    if (arg1 != NULL) {
        temp_3 = M2C_FIELD(arg1, s32 *, 0);
        var_18 = NULL;
        if ((temp_3 != 1) || (temp_4 = ((u64) M2C_FIELD(arg1, u64 *, 0x1370) >> 0x2A) & 1, var_18 = arg1, (temp_4 != temp_3)) || (var_2 = 0, (D_00554DA0 != temp_4))) {
            temp_3_2 = M2C_FIELD(arg0, void **, 0x4C);
            var_2 = 0;
            if (M2C_FIELD(temp_3_2, s32 (**)(void *, void *), 0xB4)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0xB0), var_18) != 0) {
                if (func_00181698() == 0) {
                    if (D_00554DA4 != M2C_FIELD(D_0055F930, s32 *, 0x20)) {
                        D_00554DA8 = 0;
                        D_00554DA4 = M2C_FIELD(D_0055F930, s32 *, 0x20);
                    }
                    if ((u32) D_00554DA8 >= 2U) {
                        goto block_9;
                    }
                    D_00554DA8 += 1;
                    goto block_11;
                }
block_11:
                var_6 = 0x50;
                if (var_18 != NULL) {
                    var_6 = (((u64) M2C_FIELD(var_18, u64 *, 0x770) >> 0x22) & 1) ? 0xA0U : 0x50U;
                }
                var_2 = 0;
                if ((u32) (M2C_FIELD(D_0055F988, s32 *, 0x14) - M2C_FIELD(arg0, s32 *, 0x58)) >= var_6) {
                    temp_2 = M2C_FIELD(D_005627C8, void **, 0xB8);
                    if (temp_2 != NULL) {
                        if (((u8) M2C_FIELD(temp_2, u8 *, 0x50C9) >> 3) & 1) {
                            if (var_18 != NULL) {
                                temp_8 = M2C_FIELD(arg0, s32 *, 0x5C);
                                func_00178D80(3, m2c_sp, 0, 0, temp_8, 2, 0x10, M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg0, s32 *, 4), temp_8, 2);
                            } else if (arg1 != NULL) {
                                if (M2C_FIELD(arg1, s32 *, 0) == 0) {
                                    if (M2C_FIELD(arg1, void **, 0x844) != NULL) {
                                        var_4 = M2C_FIELD(M2C_FIELD(arg1, void **, 0x20), u8 *, 0x7E) - 1;
                                        if (var_4 >= 0) {
                                            var_3 = (var_4 * 0x28) + M2C_FIELD(arg1, s32 *, 0x7DC);
loop_23:
                                            if (arg0 == *var_3) {
                                                var_3_2 = var_4;
                                            } else {
                                                var_4 -= 1;
                                                var_3 -= 0x28;
                                                if (var_4 < 0) {
                                                    goto block_27;
                                                }
                                                goto loop_23;
                                            }
                                        } else {
block_27:
                                            var_3_2 = -1;
                                        }
                                        if (var_3_2 == (s8) M2C_FIELD(arg1, u8 *, 0x1458)) {

                                        }
                                    }
                                    func_00178D80(2, m2c_sp, 0, 0);
                                }
                            }
                        }
                    }
                    var_2 = func_00235F08(arg0, arg1, arg2, arg3, arg4, arg5);
                }
                /* Duplicate return node #34. Try simplifying control flow for better match */
                return var_2;
            }
        }
        return var_2;
    }
block_9:
    return 0;
}

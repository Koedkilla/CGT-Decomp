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
M2C_UNK func_00296AC0();                 /* extern */
M2C_UNK func_00296AD8();                         /* extern */
s32 func_00297F90();        /* extern */
M2C_UNK func_0029F868();                         /* extern */
void *func_002A3430();                           /* extern */

s32 func_002973D0(s32 arg0, s32 arg1, void *arg2, s32 arg3, s32 *arg4) {
    s32 sp10;
    s32 sp14;
    s32 sp20;
    s32 sp24;
    s32 temp_3;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_6;
    s32 var_16;
    s32 var_5;
    u32 temp_6_2;
    void *temp_2;
    void *var_4;

    temp_2 = func_002A3430(arg1);
    if (temp_2 == NULL) {
        var_16 = 9;
    } else {
        func_00296AC0(temp_2, arg0);
        temp_6 = M2C_FIELD(arg2, s32 *, 0xC);
        var_5 = 0;
        sp14 = 1;
        var_4 = M2C_FIELD(arg2, void **, 8);
        sp10 = 0;
        if (temp_6 > 0) {
loop_3:
            temp_3 = sp10 + M2C_FIELD(var_4, s32 *, 4);
            sp10 = temp_3;
            var_16 = 0x16;
            if (M2C_FIELD(var_4, s32 *, 4) >= 0) {
                var_5 += 1;
                if (temp_3 >= 0) {
                    var_4 += 8;
                    if (var_5 >= temp_6) {
                        goto block_6;
                    }
                    goto loop_3;
                }
            }
        } else {
block_6:
            temp_5 = M2C_FIELD(arg2, s32 *, 0);
            if (temp_5 != 0) {
                var_16 = func_00297F90(&sp20, temp_5, M2C_FIELD(arg2, u32 *, 4), 3);
                if (var_16 == 0) {
                    goto block_10;
                }
            } else {
                sp20 = 0;
block_10:
                temp_5_2 = M2C_FIELD(arg2, s32 *, 0x10);
                if (temp_5_2 == 0) {
                    sp24 = 0;
                    goto block_16;
                }
                temp_6_2 = M2C_FIELD(arg2, u32 *, 0x14);
                var_16 = 0x16;
                if (temp_6_2 >= 0xCU) {
                    var_16 = func_00297F90(&sp24, temp_5_2, temp_6_2, 6);
                    if (var_16 == 0) {
block_16:
                        var_16 = M2C_FIELD(temp_2, s32 (**)(void *, s32, void *, M2C_UNK, s32, s32), 0xC4)(temp_2, sp20, m2c_sp, 0, sp24, arg3);
                        if (var_16 != 0) {
                            if ((sp10 != sp10) && ((var_16 == 4) || (var_16 == 0xB))) {
                                var_16 = 0;
                            }
                            if (var_16 == 0) {
                                goto block_23;
                            }
                        } else {
block_23:
                            *arg4 = sp10 * 0;
                        }
                    }
                }
                if (sp20 != 0) {
                    func_0029F868(sp20);
                }
            }
        }
    }
    func_00296AD8(arg0);
    return var_16;
}

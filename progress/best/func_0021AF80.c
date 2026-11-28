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
M2C_UNK func_00204178(); /* extern */
s32 func_0021A910(); /* extern */
s32 func_00228FE0();                     /* extern */
s32 func_0053F500();                          /* extern */
M2C_UNK func_00548A68();              /* extern */
extern void *D_00551AC8;
extern s8 D_0055F920;

s32 func_0021AF80(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 spC;
    s128 sp10;
    M2C_UNK sp20;
    M2C_UNK sp30;
    M2C_UNK sp40;
    s128 sp50;
    s32 temp_2;
    s32 var_2;
    s32 var_2_2;
    s32 var_3;
    void *temp_4;

    if ((arg2 < func_0053F500()) && (arg2 != -1)) {
        var_3 = M2C_FIELD((arg0 + (arg2 * 4)), s32 *, 0x798) == arg1;
    } else {
        var_3 = 0;
    }
    var_2 = 1;
    if ((var_3 == 0) && ((arg4 == 1) || (var_2 = 0, (*(s32 *)((arg2 * 4) + M2C_FIELD(arg0, s32 *, 0x7D8)) == 0)))) {
        if ((arg2 < func_0053F500(arg0)) && (arg2 != -1)) {
            temp_2 = M2C_FIELD((arg0 + (arg2 * 4)), s32 *, 0x798);
            if ((temp_2 == 0) || (var_2_2 = 0, (temp_2 == arg1))) {
                var_2_2 = 1;
            }
        } else {
            var_2_2 = 0;
        }
        var_2 = 0;
        if (var_2_2 != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
                var_2 = 0;
                if ((M2C_FIELD((arg0 + (func_00228FE0(arg0, arg2) * 4)), s32 *, 0x7B8) == 0) && ((func_00204178(arg1, arg0, arg2, &sp10, &sp20), (arg3 == 0)) || (var_2 = 0, (func_0021A910(&sp30, &sp40, arg1, arg0, sp10) != 0)))) {
                    temp_4 = M2C_FIELD(arg1, void **, 0x2C);
                    if (!(((s64) (M2C_FIELD(temp_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
                        sp50 = M2C_FIELD(temp_4, s128 *, 0x110);
                    } else {
                        func_00548A68(temp_4, &sp50);
                    }
                    if ((M2C_FIELD(arg1, u8 *, 0x11) != D_0055F920) || (var_2 = 0, (M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x20) + (arg2 * 4)), s32 *, 0x84C) == 0))) {
                        spC = 1;
                        if (D_00551AC8 != NULL) {
                            M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *), 0xC)(0x85, m2c_sp);
                        }
                        var_2 = 1;
                        if (spC != 1) {
                            goto block_26;
                        }
                    }
                }
            } else {
block_26:
                var_2 = 0;
            }
        }
    }
    return var_2;
}

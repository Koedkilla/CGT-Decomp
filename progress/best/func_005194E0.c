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
M2C_UNK func_00518628();                  /* extern */
M2C_UNK func_00518D40(); /* extern */

void func_005194E0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_3_4;
    s32 var_6_2;
    s32 var_6_3;
    s32 var_6_4;
    s32 var_6_6;
    s32 var_6_7;
    s32 var_7;
    s32 var_7_3;
    s64 *temp_17;
    s64 *temp_18;
    s64 *var_4_2;
    s64 *var_4_5;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    s64 *var_5_5;
    s64 *var_5_6;
    s64 *var_5_7;
    s64 *var_5_8;
    s64 *var_6;
    s64 *var_6_5;
    s64 *var_7_2;
    s64 *var_8;
    s64 *var_8_2;
    s64 temp_2;
    s64 temp_2_2;
    s64 temp_2_3;
    s64 temp_3;
    s64 temp_3_2;
    s64 temp_3_3;
    s64 temp_4;
    s64 temp_5;
    s64 var_3;
    s64 var_3_2;
    s64 var_3_3;
    s64 var_3_5;
    s64 var_4;
    s64 var_4_3;
    s64 var_4_4;
    s64 var_4_6;

    temp_5 = (s64) M2C_FIELD(arg0, s32 *, 0x998) ^ 1;
    temp_18 = arg0 + (M2C_FIELD(arg0, s32 *, 0x998) << 6) + 0x918;
    M2C_FIELD(arg0, s32 *, 0x998) = temp_5;
    temp_17 = arg0 + (((s64) (temp_5 << 0x20) >> 0x20) << 6) + 0x918;
    func_00518628(arg1, temp_18);
    var_8 = m2c_sp;
    var_6 = temp_17;
    var_5 = temp_18;
    var_7 = 7;
    do {
        temp_4 = *var_6;
        var_6 += 8;
        temp_3 = *var_5;
        var_5 += 8;
        var_7 -= 1;
        *var_8 = (temp_4 >> 2) + (temp_3 >> 2) + (temp_4 >> 1);
        var_8 += 8;
    } while (var_7 >= 0);
    var_5_2 = m2c_sp;
    var_6_2 = 7;
    do {
        var_3 = *var_5_2;
        if (var_3 < 0) {
            if (var_3 < 0) {
                var_3 = 0 - var_3;
            }
            if (var_3 >= 0x2B33) {
                if (var_3 >= 0x4E66) {
                    var_2 = (var_3 >> 2) + 0x6600;
                } else {
                    var_2 = var_3 + 0x2B33;
                }
            } else {
                var_2 = var_3 * 2;
            }
            *var_5_2 = 0 - var_2;
        } else {
            var_4 = var_3 * 2;
            if (var_3 >= 0x2B33) {
                var_4 = var_3 + 0x2B33;
                if (var_3 >= 0x4E66) {
                    var_4 = (var_3 >> 2) + 0x6600;
                }
            }
            *var_5_2 = var_4;
        }
        var_6_2 -= 1;
        var_5_2 += 8;
    } while (var_6_2 >= 0);
    func_00518D40(arg0, m2c_sp, 0xD, arg2, arg3);
    var_5_3 = temp_17;
    var_4_2 = temp_18;
    var_7_2 = m2c_sp;
    var_6_3 = 7;
    do {
        temp_3_2 = *var_5_3;
        var_5_3 += 8;
        temp_2 = *var_4_2;
        var_4_2 += 8;
        var_6_3 -= 1;
        *var_7_2 = (temp_3_2 >> 1) + (temp_2 >> 1);
        var_7_2 += 8;
    } while (var_6_3 >= 0);
    var_5_4 = m2c_sp;
    var_6_4 = 7;
    do {
        var_3_2 = *var_5_4;
        if (var_3_2 < 0) {
            if (var_3_2 < 0) {
                var_3_2 = 0 - var_3_2;
            }
            if (var_3_2 >= 0x2B33) {
                if (var_3_2 >= 0x4E66) {
                    var_2_2 = (var_3_2 >> 2) + 0x6600;
                } else {
                    var_2_2 = var_3_2 + 0x2B33;
                }
            } else {
                var_2_2 = var_3_2 * 2;
            }
            *var_5_4 = 0 - var_2_2;
        } else {
            var_4_3 = var_3_2 * 2;
            if (var_3_2 >= 0x2B33) {
                var_4_3 = var_3_2 + 0x2B33;
                if (var_3_2 >= 0x4E66) {
                    var_4_3 = (var_3_2 >> 2) + 0x6600;
                }
            }
            *var_5_4 = var_4_3;
        }
        var_6_4 -= 1;
        var_5_4 += 8;
    } while (var_6_4 >= 0);
    func_00518D40(arg0, m2c_sp, 0xE, arg2 + 0x68, arg3 + 0x1A);
    var_6_5 = temp_17;
    var_5_5 = temp_18;
    var_8_2 = m2c_sp;
    var_7_3 = 7;
    do {
        temp_2_2 = *var_5_5;
        var_5_5 += 8;
        temp_3_3 = *var_6_5;
        var_6_5 += 8;
        var_7_3 -= 1;
        *var_8_2 = (temp_3_3 >> 2) + (temp_2_2 >> 2) + (temp_2_2 >> 1);
        var_8_2 += 8;
    } while (var_7_3 >= 0);
    var_5_6 = m2c_sp;
    var_6_6 = 7;
    do {
        var_3_3 = *var_5_6;
        if (var_3_3 < 0) {
            if (var_3_3 < 0) {
                var_3_3 = 0 - var_3_3;
            }
            if (var_3_3 >= 0x2B33) {
                if (var_3_3 >= 0x4E66) {
                    var_2_3 = (var_3_3 >> 2) + 0x6600;
                } else {
                    var_2_3 = var_3_3 + 0x2B33;
                }
            } else {
                var_2_3 = var_3_3 * 2;
            }
            *var_5_6 = 0 - var_2_3;
        } else {
            var_4_4 = var_3_3 * 2;
            if (var_3_3 >= 0x2B33) {
                var_4_4 = var_3_3 + 0x2B33;
                if (var_3_3 >= 0x4E66) {
                    var_4_4 = (var_3_3 >> 2) + 0x6600;
                }
            }
            *var_5_6 = var_4_4;
        }
        var_6_6 -= 1;
        var_5_6 += 8;
    } while (var_6_6 >= 0);
    func_00518D40(arg0, m2c_sp, 0xD, arg2 + 0xD8, arg3 + 0x36);
    var_5_7 = temp_18;
    var_4_5 = m2c_sp;
    var_3_4 = 7;
    do {
        temp_2_3 = *var_5_7;
        var_5_7 += 8;
        var_3_4 -= 1;
        *var_4_5 = temp_2_3;
        var_4_5 += 8;
    } while (var_3_4 >= 0);
    var_5_8 = m2c_sp;
    var_6_7 = 7;
    do {
        var_3_5 = *var_5_8;
        if (var_3_5 < 0) {
            if (var_3_5 < 0) {
                var_3_5 = 0 - var_3_5;
            }
            if (var_3_5 >= 0x2B33) {
                if (var_3_5 >= 0x4E66) {
                    var_2_4 = (var_3_5 >> 2) + 0x6600;
                } else {
                    var_2_4 = var_3_5 + 0x2B33;
                }
            } else {
                var_2_4 = var_3_5 * 2;
            }
            *var_5_8 = 0 - var_2_4;
        } else {
            var_4_6 = var_3_5 * 2;
            if (var_3_5 >= 0x2B33) {
                var_4_6 = var_3_5 + 0x2B33;
                if (var_3_5 >= 0x4E66) {
                    var_4_6 = (var_3_5 >> 2) + 0x6600;
                }
            }
            *var_5_8 = var_4_6;
        }
        var_6_7 -= 1;
        var_5_8 += 8;
    } while (var_6_7 >= 0);
    func_00518D40(arg0, m2c_sp, 0x78, arg2 + 0x140, arg3 + 0x50);
}

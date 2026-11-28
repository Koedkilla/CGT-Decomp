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

s32 func_001A6F28(s32);                             /* extern */
s32 func_001A7F50(M2C_UNK (*)(s32, s32 *, M2C_UNK), s32, s32 *, M2C_UNK *, s32); /* extern */
s32 func_001B2030(s32);                             /* extern */
s32 func_001B39D0(M2C_UNK, s32);                    /* extern */
s32 func_001B3CE0(s32, s64);                        /* extern */
s32 func_001B3F60(s32, s64);                        /* extern */
s32 ovl_netgui_a_func_001B3A38(s32, s64);           /* extern */

extern M2C_UNK func_0037EF20;
extern s64 func_0037EF60;
extern s64 func_0037EF68;

s32 func_001A6FB8(M2C_UNK (*arg0)(s32, s32 *, M2C_UNK), s32 arg1, s32 *arg2, s32 arg3) {
    M2C_UNK *var_19;
    M2C_UNK *var_7;
    s32 temp_20;
    s32 var_16;
    s32 var_18;
    s32 var_20;

    var_20 = 0;
    var_18 = 0;
    var_16 = arg3;
    if (*arg2 == 0) {
        return 0;
    }
    if (func_001B3F60(var_16, 0) < 0) {
        var_20 = 1;
        var_16 = func_001B39D0(0, var_16);
        arg0(arg1, arg2, 0x2D);
        *arg2 -= 1;
    }
    var_19 = &func_0037EF20 + 0x20;
    if (func_001B3F60(var_16, M2C_FIELD(&func_0037EF20, s64 *, 0x38)) < 0) {
loop_7:
        if (func_001B3F60(var_16, func_0037EF60) < 0) {
            var_18 -= 1;
            var_16 = ovl_netgui_a_func_001B3A38(var_16, 0x8048 << 0x2F);
            goto loop_7;
        }
    } else {
        var_19 = &func_0037EF20 + 0x20;
        if (func_001B3F60(var_16, 0xFFC0 << 0x2E) >= 0) {
loop_13:
            if (func_001B3F60(var_16, 0xFFC0 << 0x2E) >= 0) {
                var_18 += 1;
                var_16 = func_001B3CE0(var_16, 0x8048 << 0x2F);
                goto loop_13;
            }
        }
    }
    temp_20 = var_20 + func_001A7F50(arg0, arg1, arg2, var_19, func_001A6F28(func_001B2030(ovl_netgui_a_func_001B3A38(var_16, func_0037EF68))));
    if (var_18 >= 0) {
        var_7 = ((M2C_UNK *)0x0037EF48);
    } else {
        var_7 = &func_0037EF20 + 0x30;
    }
    return temp_20 + func_001A7F50(arg0, arg1, arg2, var_7, var_18);
}

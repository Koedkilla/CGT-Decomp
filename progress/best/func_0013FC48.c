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

s32 func_0013FD50();                                /* extern */
M2C_UNK func_0016CE58();                         /* extern */
extern s32 D_F57B30;

s32 ovl_netgui_a_func_0013FC48(void *arg0) {
    s32 *var_17;
    s32 *var_17_2;
    s32 temp_3;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_4_5;
    s32 var_16;
    s32 var_16_2;
    s32 var_2;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_3 != 2) {
        var_2 = 0;
        if (temp_3 >= 3) {
            if (temp_3 != 3) {
                var_2 = 0;
                if (temp_3 != 4) {
                    /* Duplicate return node #25. Try simplifying control flow for better match */
                    return var_2;
                }
                temp_4 = *(s32 *)0xF57B2C;
                if (temp_4 != 0) {
                    func_0016CE58(temp_4);
                }
                if (M2C_FIELD(&D_F57B30, s32 *, 0x20) != 0) {
                    func_0016CE58(M2C_FIELD(&D_F57B30, s32 *, 0x20));
                }
                if (2 < 0) {
                    var_2 = 1;
                    /* Duplicate return node #25. Try simplifying control flow for better match */
                    return var_2;
                }
                return func_0013FD50();
            }
            temp_4_2 = *(s32 *)0xF57B24;
            if (temp_4_2 != 0) {
                func_0016CE58(temp_4_2);
            }
            var_16 = 3;
            var_17 = &D_F57B30 + 0x10;
            do {
                temp_4_3 = *var_17;
                var_16 -= 1;
                if (temp_4_3 != 0) {
                    func_0016CE58(temp_4_3);
                }
                var_17 += 4;
            } while (var_16 >= 0);
            var_2 = 0;
            /* Duplicate return node #25. Try simplifying control flow for better match */
            return var_2;
        }
        /* Duplicate return node #25. Try simplifying control flow for better match */
        return var_2;
    }
    temp_4_4 = *(s32 *)0xF57B20;
    if (temp_4_4 != 0) {
        func_0016CE58(temp_4_4);
    }
    var_16_2 = 3;
    var_17_2 = &D_F57B30;
    do {
        temp_4_5 = *var_17_2;
        var_16_2 -= 1;
        if (temp_4_5 != 0) {
            func_0016CE58(temp_4_5);
        }
        var_17_2 += 4;
    } while (var_16_2 >= 0);
    var_2 = 0;
    return var_2;
}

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

s32 func_001093A8();                                /* extern */
M2C_UNK func_001095C0();                      /* extern */
M2C_UNK func_0019C734();               /* extern */
M2C_UNK func_001A5600();                         /* extern */
M2C_UNK ovl_netgui_a_func_001A5620();            /* extern */

s32 func_00109328(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_17;
    s32 temp_19;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_4;
    s32 var_2;

    if (arg2 != 0) {
        ovl_netgui_a_func_001A5620(M2C_FIELD(arg0, s32 *, 0x10));
        temp_19 = M2C_FIELD(arg0, s32 *, 0x1C);
        if (temp_19 < arg2) {
            func_001A5600(M2C_FIELD(arg0, s32 *, 0x10));
            var_2 = 1;
            /* Duplicate return node #11. Try simplifying control flow for better match */
            return var_2;
        }
        if ((temp_19 - M2C_FIELD(arg0, s32 *, 8)) < arg2) {
            M2C_FIELD(arg0, s32 *, 0) = arg2;
            func_001A5600(M2C_FIELD(arg0, s32 *, 0x10));
            if (1 == 1) {
                ovl_netgui_a_func_001A5620(M2C_FIELD(arg0, s32 *, 0x14));
            }
            ovl_netgui_a_func_001A5620(M2C_FIELD(arg0, s32 *, 0x10));
            temp_3 = M2C_FIELD(arg0, s32 *, 0xC) + M2C_FIELD(arg0, s32 *, 8);
            temp_3_2 = (temp_19 < temp_3) ? (temp_3 - temp_19) : temp_3;
            temp_17 = temp_19 - temp_3_2;
            temp_4 = M2C_FIELD(arg0, s32 *, 0x20);
            if (temp_17 >= arg2) {
                func_0019C734(temp_4 + temp_3_2, arg1, arg2);
            } else {
                func_0019C734(temp_4 + temp_3_2, arg1, temp_17);
                func_0019C734(M2C_FIELD(arg0, s32 *, 0x20), arg1 + temp_17, arg2 - temp_17);
            }
            M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + arg2);
            func_001095C0(arg0);
            func_001A5600(M2C_FIELD(arg0, s32 *, 0x10));
            goto block_10;
        }
        return func_001093A8();
    }
block_10:
    var_2 = 0;
    return var_2;
}

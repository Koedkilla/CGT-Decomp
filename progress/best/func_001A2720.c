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

s32 func_0019CC64(void *, M2C_UNK *);               /* extern */
u32 func_0019CEC8(void *);                          /* extern */
M2C_UNK ovl_netgui_a_func_0019CDB0(void *, void *); /* extern */

extern M2C_UNK func_0033AFA8;
extern M2C_UNK func_0037EBF0;

void *func_001A2720(void *arg0, s32 arg1, void *arg2) {
    M2C_UNK *temp_2;
    s32 *var_3;
    s32 var_2_2;
    void *temp_16;
    void *temp_16_2;
    void *var_2;

    if (arg2 != NULL) {
        if (arg1 != 2) {
            if ((func_0019CC64(arg2, &func_0037EBF0 + 0x40) == 0) || (var_2 = NULL, (func_0019CC64(arg2, &func_0037EBF0 + 0x30) == 0))) {
                if (arg1 == 0) {
                    temp_16 = &func_0033AFA8 + 0x220;
                    ovl_netgui_a_func_0019CDB0(&func_0033AFA8 + 0x228, temp_16);
                    ovl_netgui_a_func_0019CDB0(temp_16, arg2);
                    var_3 = &func_0033AFA8 + 0x218;
                    goto block_16;
                }
                goto block_18;
            }
            /* Duplicate return node #23. Try simplifying control flow for better match */
            return var_2;
        }
        temp_2 = &func_0037EBF0 + 0x40;
        if ((func_0019CC64(arg2, temp_2) == 0) || (func_0019CC64(arg2, &func_0037EBF0 + 0x30) == 0) || (func_0019CC64(arg2, temp_2) == 0) || (func_0019CC64(arg2, ((M2C_UNK *)0x0037EC38)) == 0) || (func_0019CC64(arg2, &func_0037EBF0 + 0x50) == 0) || (var_2 = NULL, (func_0019CC64(arg2, &func_0037EBF0 + 0x58) == 0))) {
            temp_16_2 = &func_0033AFA8 + 0x220;
            ovl_netgui_a_func_0019CDB0(&func_0033AFA8 + 0x228, temp_16_2);
            ovl_netgui_a_func_0019CDB0(temp_16_2, arg2);
            var_3 = &func_0033AFA8 + 0x218;
            if (func_0019CC64(arg2, ((M2C_UNK *)0x0037EC38)) == 0) {
                var_2_2 = 8;
            } else {
                var_3 = &func_0033AFA8 + 0x218;
                if (func_0019CEC8(arg2) >= 2U) {
                    var_2_2 = 2;
                } else {
block_16:
                    var_2_2 = 1;
                }
            }
            *var_3 = var_2_2;
block_18:
            M2C_FIELD(arg0, void **, 0x34) = arg2;
            M2C_FIELD(arg0, s32 *, 0x30) = arg1;
            if (arg1 == 2) {
                return &func_0033AFA8 + 0x228;
            }
            goto block_22;
        }
        /* Duplicate return node #23. Try simplifying control flow for better match */
        return var_2;
    }
    if (arg1 == 2) {
        return &func_0033AFA8 + 0x220;
    }
block_22:
    var_2 = &func_0037EBF0 + 0x40;
    return var_2;
}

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

s32 func_0011FEC0();                                /* extern */
s32 func_0011FEE8();                                /* extern */

extern M2C_UNK func_00323168;
extern M2C_UNK func_00324500;
extern M2C_UNK func_00324EE0;

s32 func_0011FE48(s32 arg0, M2C_UNK **arg1) {
    M2C_UNK *var_2;

    switch (arg0) {                                 /* irregular */
    default:
        var_2 = NULL;
        *arg1 = var_2;
        return 1;
    case 0x8014:
        var_2 = &func_00324EE0 + 0x20;
        /* Duplicate return node #18. Try simplifying control flow for better match */
        *arg1 = var_2;
        return 1;
    case 0x8012:
        var_2 = ((M2C_UNK *)0x003249C0);
        /* Duplicate return node #18. Try simplifying control flow for better match */
        *arg1 = var_2;
        return 1;
    case 0x8013:
        var_2 = &func_00324500 + 0x80;
        /* Duplicate return node #18. Try simplifying control flow for better match */
        *arg1 = var_2;
        return 1;
    case 0x8004:
        var_2 = &func_00324500 + 0x50;
        /* Duplicate return node #18. Try simplifying control flow for better match */
        *arg1 = var_2;
        return 1;
    case 0x8002:
        var_2 = &func_00323168 + 0x318;
        /* Duplicate return node #18. Try simplifying control flow for better match */
        *arg1 = var_2;
        return 1;
    case 0x8003:
        var_2 = &func_00323168 + 0x298;
        /* Duplicate return node #18. Try simplifying control flow for better match */
        *arg1 = var_2;
        return 1;
    case 0x8001:
        return func_0011FEE8();
    case 0x8011:
        return func_0011FEC0();
    }
}

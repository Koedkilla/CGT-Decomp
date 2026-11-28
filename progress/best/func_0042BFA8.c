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
s32 func_00431AD8(); /* extern */
M2C_UNK func_004363A0();          /* extern */
M2C_UNK func_004C7374();    /* extern */
extern M2C_UNK D_0060DD28;
extern M2C_UNK D_0060DDA8;

s32 func_0042BFA8(void **arg0, s32 arg1, M2C_UNK (*arg4)(void **, void *, s32), s32 arg5) {
    M2C_UNK *var_5;
    void *temp_3;

    if (arg0 != NULL) {
        temp_3 = *arg0;
        if ((temp_3 != NULL) && (arg1 != 0)) {
            if (arg4 != NULL) {
                if (M2C_FIELD(temp_3, s32 *, 0x108) != 0) {
                    func_004C7374(m2c_sp, 0, 0x220);
                    arg4(arg0, m2c_sp, arg5);
                    return 0;
                }
                if (M2C_FIELD(temp_3, s32 *, 0x1F4) != 4) {
                    return func_00431AD8();
                }
                var_5 = &D_0060DDA8;
                goto block_12;
            }
            var_5 = &D_0060DD28;
block_12:
            func_004363A0(arg0, var_5);
            goto block_13;
        }
        /* Duplicate return node #14. Try simplifying control flow for better match */
        return 2;
    }
block_13:
    return 2;
}

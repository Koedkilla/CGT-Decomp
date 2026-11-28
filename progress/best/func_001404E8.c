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

s32 func_00140560();                                /* extern */
M2C_UNK func_004BD898();                      /* extern */
M2C_UNK func_004BD8B8();                         /* extern */
extern void *D_00626C34;
extern s32 D_00626DD8;

s32 func_001404E8(void *arg0) {
    s32 temp_4;
    s32 temp_4_2;
    s32 var_2;
    void *temp_2;
    void *var_16;
    void *var_3;

    if (arg0 != NULL) {
        if (arg0 == D_00626C34) {
            var_16 = D_00626C34;
            if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
                temp_4 = M2C_FIELD(arg0, s32 *, 0x20);
                if (temp_4 != 0) {
                    func_004BD8B8(temp_4);
                }
                func_004BD898(D_00626C34);
                D_00626C34 = NULL;
                D_00626DD8 = 0;
                var_2 = 1;
                /* Duplicate return node #21. Try simplifying control flow for better match */
                return var_2;
            }
            goto block_7;
        }
        var_16 = D_00626C34;
block_7:
        var_3 = NULL;
        if (var_16 != NULL) {
            if (var_16 != arg0) {
                var_3 = var_16;
                var_16 = M2C_FIELD(var_16, void **, 0x24);
                if (var_16 != NULL) {
                    if (var_16 != arg0) {
                        return func_00140560();
                    }
                    goto block_13;
                }
                goto block_13;
            }
            goto block_14;
        }
block_13:
        var_2 = 0;
        if (var_16 == arg0) {
block_14:
            temp_2 = M2C_FIELD(var_16, void **, 0x24);
            if (var_3 != NULL) {
                M2C_FIELD(var_3, void **, 0x24) = temp_2;
            } else {
                D_00626C34 = temp_2;
            }
            temp_4_2 = M2C_FIELD(var_16, s32 *, 0x20);
            if (temp_4_2 != 0) {
                func_004BD8B8(temp_4_2);
            }
            func_004BD898(var_16);
            var_2 = 1;
            D_00626DD8 -= 1;
        }
        /* Duplicate return node #21. Try simplifying control flow for better match */
        return var_2;
    }
    var_2 = 0;
    return var_2;
}

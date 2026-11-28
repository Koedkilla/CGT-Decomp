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

void *func_001827E8();              /* extern */
void *func_00317658();              /* extern */
extern void *D_005523C8;
extern s8 D_0055F920;

void *func_001826F0(void) {
    s32 temp_2_2;
    s32 temp_2_3;
    s32 var_3;
    u64 var_2_2;
    void *temp_2;
    void *var_2;
    void *var_3_2;
    void *var_5;

    if (D_005523C8 != NULL) {
        var_5 = M2C_FIELD(D_005523C8, void **, 0x14);
loop_2:
        temp_2 = D_005523C8;
        if (var_5 == NULL) {
            var_5 = func_00317658(D_0055F9C0, D_0055F920, 1);
        }
        if (M2C_FIELD(var_5, s32 *, 4) != M2C_FIELD(temp_2, s32 *, 4)) {
            if (var_5 != NULL) {
                temp_2_2 = ((u64) M2C_FIELD(var_5, u64 *, 0x1378) >> 0x32) & 0xFF & 1;
                var_3 = 0;
                if (temp_2_2 != 1) {
                    var_3 = temp_2_2 ^ 1;
                }
            } else {
                var_3 = 0;
            }
            var_2 = var_5;
            if (var_3 != 1) {
                if (var_5 != NULL) {
                    var_5 = M2C_FIELD(var_5, void **, 0x14);
                    goto loop_2;
                }
                goto block_23;
            }
        } else {
            goto block_23;
        }
        /* Duplicate return node #24. Try simplifying control flow for better match */
        return var_2;
    }
    var_3_2 = func_00317658(D_0055F9C0, D_0055F920, 1);
    var_2 = NULL;
    if (var_3_2 != NULL) {
        var_2_2 = M2C_FIELD(var_3_2, u64 *, 0x1378);
loop_18:
        temp_2_3 = (var_2_2 >> 0x32) & 0xFF & 1;
        if (temp_2_3 != 1) {
            var_2 = var_3_2;
            if ((temp_2_3 ^ 1) != 1) {
                var_3_2 = M2C_FIELD(var_3_2, void **, 0x14);
                if (var_3_2 != NULL) {
                    var_2_2 = M2C_FIELD(var_3_2, u64 *, 0x1378);
                    goto loop_18;
                }
block_23:
                var_2 = NULL;
                /* Duplicate return node #24. Try simplifying control flow for better match */
                return var_2;
            }
            /* Duplicate return node #24. Try simplifying control flow for better match */
            return var_2;
        }
        return func_001827E8();
    }
    return var_2;
}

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

void *func_00474440();                           /* extern */
extern M2C_UNK D_007AA6A0;

void *func_00468578(s32 arg0, s32 arg1) {
    s32 var_5;
    void *temp_2;

    temp_2 = func_00474440((arg0 * 4) + 0x10);
    if (temp_2 != NULL) {
        M2C_FIELD(temp_2, void **, 8) = (void *) (temp_2 + 0x10);
        M2C_FIELD(temp_2, s32 *, 0xC) = arg1;
        var_5 = 0;
        M2C_FIELD(temp_2, s32 *, 4) = arg0;
        if (arg0 > 0) {
            do {
                *(s32 *)((var_5 * 4) + M2C_FIELD(temp_2, void **, 8)) = var_5;
                var_5 += 1;
            } while (var_5 < arg0);
        }
        M2C_FIELD(temp_2, void **, 0) = (void *) M2C_FIELD(&D_007AA6A0, void **, 0x24);
        M2C_FIELD(&D_007AA6A0, void **, 0x24) = temp_2;
    }
    return temp_2;
}

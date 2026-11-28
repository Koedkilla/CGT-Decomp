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

s32 func_002997C8();                             /* extern */
M2C_UNK func_002A0960();                   /* extern */
extern M2C_UNK D_005FC150;

s32 func_002A4A80(s32 arg0, s64 *arg1) {
    s32 temp_2;
    s32 var_2;
    s32 var_3;
    s64 var_16;
    s64 var_5;

    if (arg0 <= 0) {
        func_002A0960(&D_005FC150);
    }
    var_16 = 1;
    if (arg0 > 1) {
        do {
            var_16 *= 2;
        } while (var_16 < arg0);
    }
    temp_2 = func_002997C8((s64) (var_16 << 0x22) >> 0x20);
    var_2 = 0;
    if (temp_2 != 0) {
        var_3 = 0;
        if (var_16 > 0) {
            var_5 = var_16 - 1;
            do {
                *(s32 *)((var_3 * 4) + temp_2) = 0;
                var_3 += 1;
            } while (var_3 < var_16);
        } else {
            var_5 = var_16 - 1;
        }
        *arg1 = var_5;
        var_2 = temp_2;
    }
    return var_2;
}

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

M2C_UNK func_00146CA8();                 /* extern */
s32 func_003D2CD8();             /* extern */

void func_0025AAB8(void *arg0) {
    s32 *var_18;
    s32 *var_21;
    s32 var_20;
    s8 temp_2;
    s8 var_19;

    var_21 = arg0 + 0xD8;
    if ((M2C_FIELD(arg0, s8 *, 0x7C) >= 0) || (func_003D2CD8(NULL, 0), var_21 = arg0 + 0xD8, (M2C_FIELD(arg0, s8 *, 0x7C) >= 0))) {
        var_20 = 1;
        var_19 = 0;
        var_18 = var_21;
        do {
            if (*var_18 == M2C_FIELD(M2C_FIELD(arg0, void **, 0xD4), s32 *, 0x3E0)) {
                var_20 = ((func_003D2CD8(arg0, var_19, 0) ^ var_19) != 0) ? 0 : var_20;
            }
            var_19 += 1;
            var_18 += 4;
        } while ((u32) var_19 < 5U);
        if (var_20 == 0) {
            temp_2 = M2C_FIELD(arg0, s8 *, 0x7C);
            if (temp_2 >= 0) {
                func_00146CA8(M2C_FIELD(arg0, void **, 0xD4), *(var_21 + (temp_2 * 4)));
            }
        }
    }
}

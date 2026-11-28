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

extern M2C_UNK func_0037FF10;

void func_00118BE8(void) {
    M2C_UNK (**var_16)();
    M2C_UNK (*var_2)();
    s32 var_5;
    s64 temp_3;
    s64 var_17;
    void *temp_7;

    temp_7 = &func_0037FF10 + 0xA8;
    var_5 = M2C_FIELD(&func_0037FF10, s32 *, 0xA8);
    if (var_5 == -1) {
        var_5 = 0;
        if (M2C_FIELD(temp_7, s32 *, 4) != 0) {
            var_5 = 1;
loop_3:
            temp_3 = var_5 + 1;
            if (*(s32 *)((((s64) (temp_3 << 0x20) >> 0x20) * 4) + temp_7) != 0) {
                var_5 = (s32) temp_3;
                goto loop_3;
            }
        }
    }
    var_17 = (s64) ((s64) var_5 << 0x20) >> 0x20;
    if (var_17 != 0) {
        var_16 = (var_17 * 4) + (&func_0037FF10 + 0xA8);
        var_2 = *var_16;
loop_8:
        var_17 -= 1;
        var_16 -= 4;
        var_2();
        if (var_17 != 0) {
            var_2 = *var_16;
            goto loop_8;
        }
    }
}

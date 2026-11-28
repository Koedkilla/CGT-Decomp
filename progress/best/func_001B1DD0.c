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

s32 func_0019FA20();                    /* extern */

s32 func_001B1DD0(void *arg0, s32 arg1) {
    u32 var_16;
    void *temp_17;

    temp_17 = M2C_FIELD(arg0, s32 *, 0x34) + (arg1 * 0x50);
    var_16 = 0;
    if (M2C_FIELD(temp_17, u32 *, 0x10) != 0) {
loop_2:
        if (func_0019FA20(*(s32 *)((var_16 * 4) + M2C_FIELD(temp_17, s32 *, 0x24)), 1) != 1) {
            var_16 += 1;
            if (var_16 >= (u32) M2C_FIELD(temp_17, u32 *, 0x10)) {
                goto block_7;
            }
            goto loop_2;
        }
        return 1;
    }
block_7:
    return 0;
}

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

M2C_UNK func_001112A0();                     /* extern */

void func_00111240(void *arg0) {
    s32 var_2;
    void *temp_3;

    if (M2C_FIELD(arg0, s32 *, 0x970) == 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0x480);
        var_2 = 0;
        if (temp_3 != NULL) {
            var_2 = M2C_FIELD(temp_3, s32 *, 0x3E8) != 2;
        }
        if (var_2 == 1) {
            goto block_4;
        }
        func_001112A0(1);
        return;
    }
block_4:
    M2C_FIELD(arg0, s64 *, 0x1370) = (s64) (M2C_FIELD(arg0, s64 *, 0x1370) | (0x8000 << 0x2A));
}

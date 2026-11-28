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

s32 func_00219EC8(void *arg0) {
    s32 temp_3;
    s32 var_2;
    s32 var_4;
    u8 temp_4;
    u8 temp_7;
    void *temp_2;
    void *temp_5;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x248);
    if (((temp_3 >> 0x1E) & 1) == 1) {
        return 0;
    }
    if (((temp_3 >> 0x1E) & 1) != 1) {
        temp_5 = M2C_FIELD(arg0, void **, 0x20);
        temp_4 = M2C_FIELD(temp_5, u8 *, 0x7E);
        temp_7 = ((s32) temp_4 < (s32) M2C_FIELD(M2C_FIELD(temp_5, void **, 0x78), u8 *, 0x40)) ? temp_4 : -1U;
        var_2 = 0;
        if (temp_7 != -1U) {
            temp_2 = *(s32 *)((temp_7 * 4) + M2C_FIELD(arg0, s32 *, 0x7D8));
            var_4 = 0;
            if (temp_2 != NULL) {
                var_4 = (M2C_FIELD(temp_2, s32 *, 0x480) != 0) ? 1 : 0;
            }
            var_2 = var_4;
        }
    } else {
        var_2 = 0;
    }
    return var_2 != 0;
}

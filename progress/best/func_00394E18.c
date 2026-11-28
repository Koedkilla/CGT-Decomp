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

extern void *D_0055FA14;

void func_00394E18(void *arg0) {
    u16 temp_15;
    u16 temp_2;
    u16 temp_2_2;
    u32 temp_2_3;
    u32 temp_3;
    u32 var_11;
    u32 var_12;
    u32 var_13;
    u32 var_14;
    u32 var_9;

    var_13 = 0xFF;
    temp_15 = M2C_FIELD(arg0, u16 *, 4);
    var_14 = 0xFF;
    var_12 = 0;
    var_11 = 0;
    var_9 = 0;
    if (temp_15 != 0) {
        do {
            temp_2 = *(s32 *)((var_11 * 2) + M2C_FIELD(arg0, s32 *, 8));
            var_11 = (var_11 + 1) & 0xFFFF;
            temp_2_2 = M2C_FIELD(((temp_2 << 5) + M2C_FIELD(D_0055FA14, s32 *, 0xC)), u16 *, 2);
            temp_3 = temp_2_2 & 0xFF;
            temp_2_3 = temp_2_2 >> 8;
            var_12 = (var_12 < temp_2_3) ? temp_2_3 : var_12;
            var_9 = (var_9 < temp_3) ? temp_3 : var_9;
            var_13 = (temp_2_3 < var_13) ? temp_2_3 : var_13;
            var_14 = (temp_3 < var_14) ? temp_3 : var_14;
        } while (var_11 < temp_15);
    }
    M2C_FIELD(arg0, s16 *, 2) = (s16) (var_9 | (var_12 << 8));
    M2C_FIELD(arg0, s16 *, 0) = (s16) (var_14 | (var_13 << 8));
}

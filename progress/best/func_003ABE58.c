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

void func_003ABE58(void *arg0, s32 arg1, s128 *arg2, s32 arg3) {
    s128 var_3;
    void *temp_5;

    temp_5 = arg0 + ((arg1 * 0xC0) + 0xD40);
    if (arg2 != NULL) {
        var_3 = *arg2;
    } else {
        var_3 = M2C_FIELD(temp_5, s128 *, 0);
    }
    M2C_FIELD(temp_5, s128 **, 0x90) = (s128 *) (temp_5 + 0x80);
    M2C_FIELD(temp_5, s128 *, 0x80) = var_3;
    if (arg3 != 0) {
        M2C_FIELD(temp_5, s128 **, 0x90) = arg2;
    }
    if ((M2C_FIELD(temp_5, s32 *, 0x94) ^ 1) & 1) {
        M2C_FIELD(arg0, s32 *, 0x130) = (s32) (M2C_FIELD(arg0, s32 *, 0x130) + 1);
        M2C_FIELD(temp_5, s32 *, 0x94) = (s32) (M2C_FIELD(temp_5, s32 *, 0x94) | 1);
    }
    M2C_FIELD(temp_5, s32 *, 0x9C) = 0;
}

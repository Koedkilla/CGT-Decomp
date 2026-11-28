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

extern s128 D_007F3FC0;

void func_003CFF68(void *arg0, s32 arg1) {
    u32 var_6;
    void *var_4;
    void *var_5;

    M2C_FIELD(arg0, s32 *, 0x148) = arg1;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    var_5 = arg0;
    var_6 = 0;
    var_4 = arg0 + 0xF8;
    do {
        var_6 += 1;
        M2C_FIELD(var_5, s128 *, 0x10) = (s128) D_007F3FC0;
        M2C_FIELD(var_4, s32 *, -0x98) = 0;
        M2C_FIELD(var_5, s128 *, 0x80) = (s128) D_007F3FC0;
        M2C_FIELD(var_4, s32 *, -0x28) = 0;
        var_5 += 0x10;
        M2C_FIELD(var_4, s32 *, -0x14) = 0;
        M2C_FIELD(var_4, s32 *, 0) = 0;
        var_4 += 4;
    } while (var_6 < 5U);
}

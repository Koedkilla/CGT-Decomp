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

void func_0018A1B8(void *arg0, s128 *arg1, f32 fparg0) {
    s32 var_6;
    void *var_3;

    var_6 = 0;
    var_3 = arg0 + 0x10;
loop_1:
    var_6 += 1;
    if (M2C_FIELD(var_3, f32 *, 0x10) == 0.0f) {
        M2C_FIELD(var_3, s32 *, 0x14) = 0;
        M2C_FIELD(var_3, f32 *, 0x10) = (f32) (1.0f / fparg0);
        M2C_FIELD(var_3, s128 *, 0) = (s128) *arg1;
        return;
    }
    var_3 += 0x20;
    if (var_6 >= 3) {
        M2C_FIELD(arg0, f32 *, 0x80) = (f32) (1.0f / fparg0);
        M2C_FIELD(arg0, s32 *, 0x84) = 0;
        M2C_FIELD(arg0, s128 *, 0x70) = (s128) *arg1;
        return;
    }
    goto loop_1;
}

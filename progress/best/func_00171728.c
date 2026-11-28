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

void *func_00171F18();               /* extern */

void func_00171728(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *var_3;

    var_3 = NULL;
    if ((!(arg4 & 1) || (var_3 = func_00171F18((void *)5), (var_3 != NULL))) && (!(arg4 & 2) || (var_3 = func_00171F18(arg0, 6), (var_3 != NULL))) && (!(arg4 & 4) || (var_3 = func_00171F18(arg0, 7), (var_3 != NULL))) && (var_3 != NULL)) {
        M2C_FIELD(arg0, s32 *, 0xFD4) = arg1;
        M2C_FIELD(var_3, s32 *, 0x14) = arg1;
        M2C_FIELD(arg0, s32 *, 0xFD8) = arg2;
        M2C_FIELD(var_3, s32 *, 0x18) = arg2;
        M2C_FIELD(arg0, s32 *, 0xFDC) = arg3;
        M2C_FIELD(var_3, s32 *, 0x1C) = arg3;
        M2C_FIELD(var_3, s32 *, 0x20) = arg4;
        M2C_FIELD(arg0, s32 *, 0xFE0) = (s32) (M2C_FIELD(arg0, s32 *, 0xFE0) | arg4);
    }
}

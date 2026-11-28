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

M2C_UNK func_004C8D88();    /* extern */
u32 func_004CA198();                             /* extern */
extern M2C_UNK D_00605790;
extern M2C_UNK D_006057F0;

u32 func_00366C40(void *arg0, u32 arg1, s32 arg2) {
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_hi;
    u32 var_17;

    if ((u32) M2C_FIELD(arg0, u32 *, 0x12C) >= 0x20U) {
        return 0U;
    }
    temp_2 = func_004CA198(arg2 + arg1);
    if (temp_2 == 0) {
        func_004C8D88(&D_00605790, arg2);
        return 0U;
    }
    var_17 = temp_2;
    if (arg1 != 0) {
        temp_hi = var_17 % arg1;
        if (temp_hi != 0) {
            var_17 += arg1 - temp_hi;
        }
    }
    temp_2_2 = M2C_FIELD(arg0, u32 *, 0x12C);
    temp_2_3 = temp_2_2 + 1;
    M2C_FIELD((arg0 + (temp_2_2 * 4)), u32 *, 0xAC) = temp_2;
    M2C_FIELD(arg0, u32 *, 0x12C) = temp_2_3;
    func_004C8D88(&D_006057F0, arg2, arg1, temp_2_3);
    return var_17;
}

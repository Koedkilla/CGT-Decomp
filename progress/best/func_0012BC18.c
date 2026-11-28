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

M2C_UNK func_00129E10();                      /* extern */
M2C_UNK func_0012BB80();                      /* extern */
void *func_0012BC98();                              /* extern */
s32 *func_004BD800();                   /* extern */
s32 func_00538D08();                         /* extern */

void *func_0012BC18(void *arg0, s32 arg1) {
    s32 **temp_20;
    s32 **var_17;
    s32 *temp_2;
    s32 temp_16;
    s32 var_18;

    temp_16 = arg1 * arg1;
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    var_18 = temp_16 - 1;
    temp_2 = func_004BD800((temp_16 << 6) | 0x10, 0x4B);
    temp_20 = temp_2 + 0x10;
    *temp_2 = temp_16;
    var_17 = temp_20;
    if (temp_16 != 0) {
        do {
            *var_17 = NULL;
            var_18 -= 1;
            *var_17 = func_004BD800(func_00538D08(0x10) * 4, 0x4B);
            func_0012BB80(var_17);
            var_17 += 0x40;
        } while (var_18 != -1);
        M2C_FIELD(arg0, s32 ***, 0) = temp_20;
        M2C_FIELD(arg0, s32 **, 4) = func_004BD800(M2C_FIELD(arg0, s32 *, 8) * 4, 0x4B);
        func_00129E10(arg0);
        return arg0;
    }
    return func_0012BC98();
}

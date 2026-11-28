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

s64 func_0028DE50();                    /* extern */
M2C_UNK func_0050F810(); /* extern */
M2C_UNK func_0050F8E8();               /* extern */
M2C_UNK func_0050FC80();                            /* extern */

void func_0050FCA8(s32 arg0, s32 arg1) {
    s64 temp_16;
    s64 temp_17;
    s64 temp_18;
    s64 temp_19;
    s64 temp_20;
    s64 temp_21;

    if (arg0 != 0) {
        if (arg1 != 0) {
            func_0050FC80();
            func_0050F8E8(arg0, arg1, func_0028DE50(0x3EE8BAC7));
            temp_21 = func_0028DE50(0x3EA01A37);
            temp_20 = func_0028DE50(0x3EA872B0);
            temp_19 = func_0028DE50(0x3F23D70A);
            temp_18 = func_0028DE50(0x3EA8F5C3);
            temp_17 = func_0028DE50(0x3E99999A);
            temp_16 = func_0028DE50(0x3F19999A);
            func_0050F810(arg0, arg1, temp_21, temp_20, temp_19, temp_18, temp_17, temp_16, func_0028DE50(0x3D75C28F, func_0028DE50(0x3E19999A)));
        }
    }
}

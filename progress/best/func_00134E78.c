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

M2C_UNK func_00133770(s32, s32, M2C_UNK);           /* extern */
s32 func_001344F8(s32);                             /* extern */
M2C_UNK ovl_netgui_a_func_001338E8(s32, s32, M2C_UNK); /* extern */

extern M2C_UNK func_003271F0;

void func_00134E78(s32 arg0) {
    s32 temp_17;

    temp_17 = (*(s32 *)0x003272F4);
    M2C_FIELD(&func_003271F0, s32 *, 0x108) = arg0;
    if (arg0 == -1) {
        func_00133770(0, -1, 0);
        ovl_netgui_a_func_001338E8(func_001344F8(temp_17), temp_17, 0);
        return;
    }
    if (temp_17 != arg0) {
        func_00133770(func_001344F8(arg0), arg0, 0);
        ovl_netgui_a_func_001338E8(func_001344F8(temp_17), temp_17, 0);
    }
}

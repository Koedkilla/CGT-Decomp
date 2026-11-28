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

M2C_UNK func_0049D8A0();           /* extern */
s32 func_0049D8F0();                     /* extern */
M2C_UNK func_004C6520();      /* extern */
extern M2C_UNK D_00616058;

s32 func_0049DB78(void *arg0, s32 arg1, s32 arg2) {
    func_0049D8A0();
    if (func_0049D8F0(arg0, arg1) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x10) == 1) {
            func_0049D8A0(arg0, &D_00616058);
        }
        func_004C6520(arg0 + 8, &D_00616058, arg2);
        return 1;
    }
    return 0;
}

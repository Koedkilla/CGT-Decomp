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

M2C_UNK func_0012A680(M2C_UNK);                     /* extern */
M2C_UNK func_0013E348();                            /* extern */
M2C_UNK func_0013E370(M2C_UNK, M2C_UNK);            /* extern */
s32 func_0015B3B0(M2C_UNK *);                       /* extern */

extern M2C_UNK func_00330398;
extern M2C_UNK func_0037C480;

void func_00166AE0(s32 arg0) {
    if (M2C_FIELD(&func_00330398, s32 *, 0x3B4) != 0) {
        if (arg0 >= 0) {
            if (arg0 < 2) {
                if (func_0015B3B0(&func_0037C480 + 0xB8) != 0) {
                    if (func_0015B3B0(((M2C_UNK *)0x0037C550)) != 0) {
                        func_0013E370(3, 0);
                        return;
                    }
                    func_0013E370(3, 0);
                    return;
                }
                func_0013E370(3, 0);
                return;
            }
            if (arg0 != 2) {
                return;
            }
            func_0012A680(0);
            return;
        }
        return;
    }
    func_0013E348();
}

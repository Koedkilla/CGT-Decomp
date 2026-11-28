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

static s32 m2c_sp[64];
s32 func_0012F168();                         /* extern */
M2C_UNK func_0012F208();     /* extern */
s32 func_0012F210();                     /* extern */
extern M2C_UNK D_005EC1B0;
extern M2C_UNK D_005EC1C0;
extern M2C_UNK D_005EC1D0;
extern M2C_UNK D_005EC1E0;
extern M2C_UNK D_005EC1F8;
extern M2C_UNK D_005EC210;

void func_00132260(s32 arg0) {
    if ((func_0012F168(6) != 0) && (func_0012F210(arg0, m2c_sp) != 0)) {
        func_0012F208(arg0, 0, &D_005EC1B0);
        func_0012F208(arg0, 1, &D_005EC1C0);
        func_0012F208(arg0, 2, &D_005EC1D0);
        func_0012F208(arg0, 3, &D_005EC1E0);
        func_0012F208(arg0, 4, &D_005EC1F8);
        func_0012F208(arg0, 5, &D_005EC210);
    }
}

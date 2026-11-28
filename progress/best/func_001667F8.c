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
M2C_UNK func_001350C8(); /* extern */
s32 func_0013C418();                         /* extern */
M2C_UNK func_00166880();                            /* extern */
M2C_UNK func_001A7FD8(); /* extern */
extern M2C_UNK func_00166AA0;
extern M2C_UNK func_00166AE0;
extern M2C_UNK func_00325060;
extern M2C_UNK func_00330398;
extern M2C_UNK func_0037C480;

void func_001667F8(s32 arg0) {
    M2C_UNK *var_8;

    if (arg0 >= 0) {
        func_001A7FD8(m2c_sp, 0x258, func_0013C418(0x77), &func_0037C480 + 0x18);
        if (M2C_FIELD(&func_00330398, s32 *, 0x3B4) != 0) {
            var_8 = &func_00166AA0;
        } else {
            var_8 = &func_00166AE0;
        }
        func_001350C8(0, 0x1F4, 0xFA, m2c_sp, var_8, M2C_FIELD(&func_00325060, s32 *, 0x24));
        return;
    }
    func_00166880();
}

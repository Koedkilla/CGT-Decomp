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
extern void *D_00551AC8;

u32 func_00232A68(u32 arg0, void *arg1) {
    s32 sp0;
    s32 temp_3;
    s32 var_3;
    u32 var_4;

    var_4 = arg0;
    switch (var_4) {                                /* irregular */
    case 0x10:
        var_4 = 0x80;
        break;
    case 0x20:
    case 0x40:
        var_4 = 0x10;
        break;
    case 0x200:
        var_4 = 0x20;
        break;
    case 0x80:
        var_4 = 0x40;
        break;
    case 0x1:
        temp_3 = M2C_FIELD(arg1, s32 *, 0xEC);
        if (temp_3 == 0xE) {
            var_3 = 0;
            if (D_00551AC8 != NULL) {
                sp0 = 0;
                M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *), 0xC)(0xDA, m2c_sp);
                var_3 = sp0;
            }
            var_4 = ((var_3 ^ 1) == 0) ? 4U : 0x100U;
        } else {
            var_4 = ((temp_3 ^ 0x18) == 0) ? 0x1000U : 8U;
        }
        break;
    case 0x4:
        var_4 = 2;
        break;
    case 0x100:
    case 0x8:
        var_4 = 4;
        break;
    case 0x1000:
    case 0x2:
        var_4 = 1;
        break;
    }
    return var_4;
}

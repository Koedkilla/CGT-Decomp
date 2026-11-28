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
M2C_UNK func_003DCBB0();                 /* extern */
extern s32 D_00567594;

s32 func_002EE118(void *arg2) {
    s32 sp0;
    s32 temp_4;
    s32 var_2;
    s32 var_2_2;
    s32 var_4;

    temp_4 = M2C_FIELD(arg2, s32 *, 0x14);
    sp0 = 0;
    if (temp_4 & 0x01000000) {
        var_2_2 = 0;
    } else if (D_00567594 != 2) {
        var_2_2 = M2C_FIELD(arg2, s32 *, 0xFC);
    } else {
        var_2_2 = M2C_FIELD(arg2, s32 *, 0x100);
    }
    if (var_2_2 != 0) {
        var_4 = 0;
        if (!(temp_4 & 0x01000000)) {
            if (D_00567594 != 2) {
                var_4 = M2C_FIELD(arg2, s32 *, 0xFC);
            } else {
                var_4 = M2C_FIELD(arg2, s32 *, 0x100);
            }
        }
        func_003DCBB0(var_4, m2c_sp);
        var_2 = 1;
        if (sp0 != 1) {
            goto block_13;
        }
    } else {
block_13:
        var_2 = 0;
    }
    return var_2;
}

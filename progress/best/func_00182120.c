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
s32 func_003720D0();                 /* extern */
s32 func_00372938();                         /* extern */
extern void *D_005627C8;

s32 func_00182120(void) {
    s32 temp_17;
    s32 var_2;
    u8 var_16;

    temp_17 = M2C_FIELD(D_005627C8, s32 *, 0xB8);
    var_16 = 0;
    if (temp_17 == 0) {
        goto block_7;
    }
loop_4:
    var_2 = var_16 + 1;
    if ((func_00372938(temp_17, var_16) != 1) || (var_2 = var_16 + 1, (func_003720D0(temp_17, m2c_sp, var_16) != 0))) {
        var_16 = var_2 & 0xFF;
        if (var_16 >= 4U) {
block_7:
            return 0;
        }
        goto loop_4;
    }
    return 1;
}

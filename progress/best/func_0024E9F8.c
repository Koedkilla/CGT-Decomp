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
void *func_00371E20();                       /* extern */
s32 func_003720D0();                 /* extern */
s32 func_00372938();                         /* extern */

s32 func_0024E9F8(void *arg0) {
    s32 temp_16;
    s32 temp_2;
    s32 var_2;
    s32 var_2_2;
    u8 var_18;
    void *temp_2_2;

    var_18 = 0;
loop_3:
    var_2 = 1;
    if (var_18 < 4U) {
        temp_2 = func_00372938(M2C_FIELD(arg0, s32 *, 0x64), var_18);
        var_2_2 = var_18 + 1;
        if ((temp_2 == 1) && ((temp_16 = (func_003720D0(M2C_FIELD(arg0, s32 *, 0x64), m2c_sp, var_18) == 0) ? temp_2 : 0, temp_2_2 = func_00371E20(M2C_FIELD(arg0, s32 *, 0x64), var_18), (temp_16 == temp_2)) || (var_2_2 = var_18 + 1, ((M2C_FIELD(temp_2_2, u8 *, 8) & 2) == 0)))) {
            var_2 = 0;
        } else {
            var_18 = var_2_2 & 0xFF;
            goto loop_3;
        }
    }
    return var_2;
}

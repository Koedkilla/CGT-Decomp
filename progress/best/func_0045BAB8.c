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
s32 func_00441328();                /* extern */
M2C_UNK func_0044BD20();                 /* extern */
s32 func_0044BDD0();                     /* extern */

void func_0045BAB8(void *arg0, void *arg1) {
    s32 temp_2;
    s32 var_16;
    s32 var_3;

    temp_2 = func_00441328(arg1, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4));
    var_16 = 0;
    if (temp_2 != 0) {
        var_3 = 0 * 4;
loop_2:
        if ((M2C_FIELD((temp_2 + var_3), s32 *, 0x40) == 0) || (func_0044BDD0(M2C_FIELD((arg1 + var_3), s32 *, 0x18AC), m2c_sp) == 0)) {
            var_16 += 1;
            var_3 = var_16 * 4;
            if (var_16 >= 3) {
                goto block_5;
            }
            goto loop_2;
        }
    } else {
block_5:
        func_0044BD20(M2C_FIELD(arg1, s32 *, 0x18C4), arg0);
    }
}

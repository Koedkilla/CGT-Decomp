/* machine draft (m2c), tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_0015A0B8(s32);                             /* extern */
s32 func_0015A9D0(void *);                          /* extern */

s32 func_0015B1C8(void *arg0, s32 arg1) {
    s32 var_16;
    s32 var_18;
    s32 var_19;
    s32 var_20;
    s32 var_2;

    var_20 = 0;
    var_19 = 0;
    var_16 = arg1;
    if (M2C_FIELD(arg0, s32 *, 0xC) > 0) {
        var_18 = 0;
loop_2:
        if ((func_0015A0B8(M2C_FIELD(arg0, s32 *, 0) + var_18) == 0) || (var_20 = 1, var_16 -= 1, var_2 = 1, (var_16 > 0))) {
            var_19 += 1;
            var_18 += 0x14;
            if (var_19 >= M2C_FIELD(arg0, s32 *, 0xC)) {
                goto block_5;
            }
            goto loop_2;
        }
    } else {
block_5:
        var_2 = (func_0015A9D0(arg0) == 0) ? var_20 : 1;
    }
    return var_2;
}

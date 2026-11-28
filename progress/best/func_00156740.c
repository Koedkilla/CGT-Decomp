/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

M2C_UNK func_00155728(void *, s32, u32);            /* extern */

void func_00156740(void *arg0, s32 arg1) {
    s32 *var_3;
    u32 var_7;

    var_7 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x1FCC) != 0) {
        var_3 = arg0 + 0x1FCC;
loop_2:
        var_7 += 1;
        var_3 += 0x648;
        if (var_7 < 5U) {
            if (*var_3 == 0) {
                goto block_4;
            }
            goto loop_2;
        }
    } else {
block_4:
        if (var_7 < 5U) {
            func_00155728(arg0 + ((var_7 * 0x648) + 0x1FCC), arg1, var_7);
        }
    }
}

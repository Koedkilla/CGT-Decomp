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

void func_00229090(void *arg0, s32 arg1) {
    s32 *var_3;
    s32 var_6;

    var_3 = M2C_FIELD(arg0, s32 **, 0x7D8);
    if (*var_3 != arg1) {
        var_6 = 1;
loop_2:
        if (var_6 < 8) {
            var_3 = (var_6 * 4) + M2C_FIELD(arg0, s32 **, 0x7D8);
            var_6 += 1;
            if (*var_3 == arg1) {
                goto block_4;
            }
            goto loop_2;
        }
    } else {
block_4:
        *var_3 = 0;
    }
}

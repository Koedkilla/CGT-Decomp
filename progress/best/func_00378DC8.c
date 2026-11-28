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

s8 *func_00378DC8(void *arg0, s8 *arg1) {
    s8 *var_5;
    s8 var_3;

    var_5 = arg1;
    var_3 = *var_5;
loop_9:
    switch (var_3) {                                /* irregular */
    case 10:
block_3:
        M2C_FIELD(arg0, s32 *, 0x220) = (s32) (M2C_FIELD(arg0, s32 *, 0x220) + 1);
block_4:
        if (*var_5 != 0) {
            var_5 += 1;
            var_3 = *var_5;
            goto loop_9;
        }
        return var_5;
    case 32:
block_2:
        if (*var_5 == 0xA) {
            goto block_3;
        }
        goto block_4;
    case 9:
        goto block_2;
    case 13:
        goto block_2;
    default:
        return var_5;
    }
}

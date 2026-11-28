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

M2C_UNK func_00390918(void *, M2C_UNK);             /* extern */
M2C_UNK func_004BD898(void **);                     /* extern */
M2C_UNK func_004BD8B8(void *);                      /* extern */

void func_00391008(void **arg0, s32 arg1) {
    s32 var_2;
    void *temp_16;
    void *temp_16_2;
    void *temp_17;
    void *temp_5;
    void *var_16;
    void *var_16_2;

    temp_5 = *arg0;
    if (temp_5 != NULL) {
        temp_16 = (M2C_FIELD(temp_5, s32 *, -0x10) * 0x30) + temp_5;
        if (temp_5 != temp_16) {
            var_16 = temp_16 - 0x30;
loop_3:
            func_00390918(var_16, 0);
            if (*arg0 != var_16) {
                var_16 -= 0x30;
                goto loop_3;
            }
        }
        func_004BD8B8(*arg0 - 0x10);
    }
    temp_17 = arg0 + 0x30;
    temp_16_2 = arg0 + 0x600;
    if (temp_17 != NULL) {
        var_2 = arg1 & 1;
        if (temp_17 != temp_16_2) {
            var_16_2 = temp_16_2 - 0x30;
            do {
                func_00390918(var_16_2, 0);
                var_16_2 -= 0x30;
            } while (temp_17 != var_16_2);
            goto block_11;
        }
    } else {
block_11:
        var_2 = arg1 & 1;
    }
    if (var_2 != 0) {
        func_004BD898(arg0);
    }
}

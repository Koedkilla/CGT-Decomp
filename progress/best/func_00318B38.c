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

void *func_00317600(s32, s32, s32);                 /* extern */
void *func_00317658(s32, s32);                      /* extern */

void func_00318B38(s32 arg0, s32 arg1, s32 arg2, s32 arg3, M2C_UNK (*arg4)(void *)) {
    s32 var_2;
    void *var_16;
    void *var_16_2;

    if (arg1 & 1) {
        var_16 = func_00317658(arg2, arg3);
        var_2 = arg1 & 2;
        if (var_16 != NULL) {
            do {
                arg4(var_16);
                var_16 = M2C_FIELD(var_16, void **, 0x14);
            } while (var_16 != NULL);
            goto block_4;
        }
    } else {
block_4:
        var_2 = arg1 & 2;
    }
    if (var_2 != 0) {
        var_16_2 = func_00317600(arg0, arg2, arg3);
        if (var_16_2 != NULL) {
            do {
                arg4(var_16_2);
                var_16_2 = M2C_FIELD(var_16_2, void **, 0x14);
            } while (var_16_2 != NULL);
        }
    }
}

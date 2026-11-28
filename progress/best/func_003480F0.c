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

M2C_UNK func_003480B8(s32);                         /* extern */
s32 *func_004BD800(s32, M2C_UNK);                   /* extern */

void *func_003480F0(void *arg0, s32 arg1) {
    s32 *temp_2;
    s32 temp_18;
    s32 var_16;
    s32 var_20;

    if (arg1 == 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
        M2C_FIELD(arg0, s32 *, 4) = 0;
        goto block_8;
    }
    var_20 = arg1 - 1;
    temp_2 = func_004BD800((arg1 * 0x30) + 0x10, 0x4B);
    temp_18 = temp_2 + 0x10;
    *temp_2 = arg1;
    var_16 = temp_18;
    if (arg1 != 0) {
        do {
            var_20 -= 1;
            func_003480B8(var_16);
            var_16 += 0x30;
        } while (var_20 != -1);
    }
    M2C_FIELD(arg0, s32 *, 8) = temp_18;
    if (temp_18 == 0) {
        M2C_FIELD(arg0, s32 *, 4) = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 4) = arg1;
block_8:
        M2C_FIELD(arg0, s32 *, 0) = 0;
    }
    return arg0;
}

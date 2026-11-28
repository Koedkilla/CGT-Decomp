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

s32 func_004BD800(s32, M2C_UNK);                    /* extern */

void *func_004C3DA8(void *arg0, s32 arg1) {
    s32 temp_4;
    s32 var_3;

    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    temp_4 = func_004BD800(arg1 * 0x10, 0x78);
    if (arg1 != 0) {
        var_3 = (arg1 - 1) - 1;
loop_2:
        if (var_3 != -1) {
            var_3 -= 1;
            goto loop_2;
        }
    }
    M2C_FIELD(arg0, s32 *, 0xC) = temp_4;
    return arg0;
}

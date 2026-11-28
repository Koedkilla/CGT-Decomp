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

M2C_UNK func_0032B180(s32);                         /* extern */
s32 *func_004BD800(s32, M2C_UNK);                   /* extern */

void func_00365C98(s32 *arg0, s32 arg1) {
    s32 *temp_2;
    s32 temp_19;
    s32 var_17;
    s32 var_18;

    temp_2 = func_004BD800((arg1 << 5) | 0x10, 0x31);
    var_18 = arg1 - 1;
    temp_19 = temp_2 + 0x10;
    *temp_2 = arg1;
    var_17 = temp_19;
    if (arg1 != 0) {
        do {
            var_18 -= 1;
            func_0032B180(var_17);
            var_17 += 0x20;
        } while (var_18 != -1);
    }
    *arg0 = temp_19;
}

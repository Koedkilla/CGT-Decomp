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

M2C_UNK func_0031E8A0(void *);                      /* extern */
M2C_UNK func_0031E928(s32);                         /* extern */
s32 *func_004BD800(s32, M2C_UNK);                   /* extern */

void *func_0031E528(void *arg0, s32 arg1) {
    s32 *temp_2;
    s32 temp_20;
    s32 var_16;
    s32 var_17;

    var_17 = arg1 - 1;
    temp_2 = func_004BD800((arg1 * 0x30) + 0x10, 0x4B);
    temp_20 = temp_2 + 0x10;
    *temp_2 = arg1;
    var_16 = temp_20;
    if (arg1 != 0) {
        do {
            var_17 -= 1;
            func_0031E928(var_16);
            var_16 += 0x30;
        } while (var_17 != -1);
    }
    M2C_FIELD(arg0, s32 *, 4) = temp_20;
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    func_0031E8A0(arg0);
    return arg0;
}

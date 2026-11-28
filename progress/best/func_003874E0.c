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

M2C_UNK func_00386570(s32);                         /* extern */
M2C_UNK func_00387570(void *);                      /* extern */
s32 *func_004BD800(M2C_UNK, M2C_UNK);               /* extern */

void *func_003874E0(void *arg0) {
    s32 *temp_2;
    s32 temp_17;
    s32 var_16;
    s32 var_19;

    var_19 = 0x17F;
    temp_2 = func_004BD800(0x6010, 0x4B);
    temp_17 = temp_2 + 0x10;
    *temp_2 = 0x180;
    var_16 = temp_17;
    do {
        var_19 -= 1;
        func_00386570(var_16);
        var_16 += 0x40;
    } while (var_19 != -1);
    M2C_FIELD(arg0, s32 *, 0) = temp_17;
    if (temp_17 != 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
        func_00387570(arg0);
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    return arg0;
}

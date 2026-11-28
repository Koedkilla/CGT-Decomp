/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

M2C_UNK func_00365708(void *);                      /* extern */
s32 func_004BD800(s32, M2C_UNK);                    /* extern */
M2C_UNK func_0054C938(s32);                         /* extern */

void *func_00365668(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 var_16;
    s32 var_17;

    var_17 = arg1 - 1;
    temp_2 = func_004BD800(arg1 * 0xB0, 0x79);
    var_16 = temp_2;
    if (arg1 != 0) {
        do {
            var_17 -= 1;
            func_0054C938(var_16);
            var_16 += 0xB0;
        } while (var_17 != -1);
    }
    M2C_FIELD(arg0, s32 *, 4) = temp_2;
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
    func_00365708(arg0);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    return arg0;
}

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

M2C_UNK func_00339668(void *);                      /* extern */
s32 func_004BD800(s32, M2C_UNK);                    /* extern */
M2C_UNK func_00549C90(s32);                         /* extern */

void *func_00339580(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 var_17;
    s32 var_18;

    var_18 = arg1 - 1;
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    temp_2 = func_004BD800(arg1 * 0xB0, 0x4B);
    var_17 = temp_2;
    if (arg1 != 0) {
        do {
            var_18 -= 1;
            func_00549C90(var_17);
            var_17 += 0xB0;
        } while (var_18 != -1);
    }
    M2C_FIELD(arg0, s32 *, 4) = temp_2;
    func_00339668(arg0);
    return arg0;
}

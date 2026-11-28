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

M2C_UNK func_00375BE0(void *);                      /* extern */
M2C_UNK func_00378EB8();                            /* extern */
s32 func_004BD800(s32, M2C_UNK);                    /* extern */

void *func_00375B60(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 var_3;
    s32 var_4;
    void *temp_2_2;

    func_00378EB8();
    temp_2 = func_004BD800(arg1 + 0x40, 0xF);
    M2C_FIELD(arg0, s32 *, 4) = temp_2;
    var_4 = (temp_2 + 0x3F) & 0xFFFFFFC0;
    var_3 = 0;
    do {
        temp_2_2 = arg0 + (var_3 * 4);
        var_3 += 1;
        M2C_FIELD(temp_2_2, s32 *, 8) = var_4;
        var_4 += arg1;
    } while (var_3 == 0);
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    func_00375BE0(arg0);
    return arg0;
}

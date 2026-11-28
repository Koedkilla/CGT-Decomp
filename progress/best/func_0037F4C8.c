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

void *func_004BD800(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_004C7374(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_0037F4C8(void *arg0) {
    s32 var_18;
    void *temp_2;
    void *var_16;
    void *var_4;

    M2C_FIELD(arg0, s32 *, 0x7B0) = -1;
    M2C_FIELD(arg0, s32 *, 0x7AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x7B8) = 0;
    if (M2C_FIELD(arg0, void **, 0x7B4) == NULL) {
        temp_2 = func_004BD800(0x4650, 0x83);
        var_18 = 0x63;
        var_16 = temp_2;
        var_4 = var_16;
        do {
            var_16 += 0xB4;
            func_004C7374(var_4, 0, 0xAC);
            var_18 -= 1;
            var_4 = var_16;
        } while (var_18 != -1);
        M2C_FIELD(arg0, void **, 0x7B4) = temp_2;
    }
    func_004C7374(M2C_FIELD(arg0, void **, 0x7B4), 0, 0x4650);
    func_004C7374(arg0 + 0x654, 0, 0xAC);
}

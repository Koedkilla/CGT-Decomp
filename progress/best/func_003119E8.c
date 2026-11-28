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

M2C_UNK func_00311CB0(void *);                      /* extern */
M2C_UNK func_00311D10(void *, M2C_UNK);             /* extern */
s32 *func_004BD800(s32, M2C_UNK);                   /* extern */
M2C_UNK func_004BD8B8(void *);                      /* extern */

void func_003119E8(void *arg0) {
    s32 *temp_2;
    s32 temp_16_2;
    s32 var_18;
    void *temp_16;
    void *temp_20;
    void *temp_5;
    void *var_16;
    void *var_17;

    temp_5 = M2C_FIELD(arg0, void **, 4);
    if (temp_5 != NULL) {
        temp_16 = (M2C_FIELD(temp_5, s32 *, -0x10) * 0xF0) + temp_5;
        if (temp_5 != temp_16) {
            var_16 = temp_16 - 0xF0;
            do {
                func_00311D10(var_16, 0);
                var_16 -= 0xF0;
            } while (M2C_FIELD(arg0, void **, 4) != var_16);
        }
        func_004BD8B8(M2C_FIELD(arg0, void **, 4) - 0x10);
        M2C_FIELD(arg0, void **, 4) = NULL;
    }
    temp_16_2 = M2C_FIELD(arg0, s32 *, 0x10);
    var_18 = temp_16_2 - 1;
    temp_2 = func_004BD800((temp_16_2 * 0xF0) + 0x10, 0x48);
    temp_20 = temp_2 + 0x10;
    *temp_2 = temp_16_2;
    var_17 = temp_20;
    if (temp_16_2 != 0) {
        do {
            var_18 -= 1;
            func_00311CB0(var_17);
            var_17 += 0xF0;
        } while (var_18 != -1);
    }
    M2C_FIELD(arg0, void **, 4) = temp_20;
}

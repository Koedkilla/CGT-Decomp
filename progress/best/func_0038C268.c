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

M2C_UNK func_0038B2E0(void *, M2C_UNK);             /* extern */
M2C_UNK func_004BD8B8(void *);                      /* extern */

void func_0038C268(void *arg0) {
    void *temp_16;
    void *temp_5;
    void *var_16;

    temp_5 = M2C_FIELD(arg0, void **, 8);
    if (temp_5 != NULL) {
        temp_16 = (M2C_FIELD(temp_5, s32 *, -0x10) * 0x2C) + temp_5;
        if (temp_5 != temp_16) {
            var_16 = temp_16 - 0x2C;
            do {
                func_0038B2E0(var_16, 0);
                var_16 -= 0x2C;
            } while (M2C_FIELD(arg0, void **, 8) != var_16);
        }
        func_004BD8B8(M2C_FIELD(arg0, void **, 8) - 0x10);
    }
    M2C_FIELD(arg0, void **, 8) = NULL;
    M2C_FIELD(arg0, s16 *, 4) = 0;
}

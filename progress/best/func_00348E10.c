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

M2C_UNK func_004BD898(void *);                      /* extern */
M2C_UNK func_004BD8B8(void *);                      /* extern */

void func_00348E10(void *arg0, s32 arg1) {
    void **var_16;
    void *temp_16;
    void *temp_3;
    void *temp_4;

    temp_3 = M2C_FIELD(arg0, void **, 4);
    if (temp_3 != NULL) {
        temp_16 = temp_3 + (M2C_FIELD(temp_3, s32 *, -0x10) * 8);
        if (temp_3 != temp_16) {
            var_16 = temp_16 - 8;
            do {
                temp_4 = *var_16;
                if (temp_4 != NULL) {
                    func_004BD8B8(temp_4);
                    *var_16 = NULL;
                }
                var_16 -= 8;
            } while (M2C_FIELD(arg0, void **, 4) != var_16);
        }
        func_004BD8B8(M2C_FIELD(arg0, void **, 4) - 0x10);
        M2C_FIELD(arg0, void **, 4) = NULL;
    }
    if (arg1 & 1) {
        func_004BD898(arg0);
    }
}

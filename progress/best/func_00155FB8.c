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

void func_00155FB8(void *arg0) {
    void *temp_16;
    void *temp_4;

    if (M2C_FIELD(arg0, void **, 0x3FFC) != NULL) {
        do {
            temp_4 = M2C_FIELD(arg0, void **, 0x3FFC);
            temp_16 = M2C_FIELD(temp_4, void **, 0x1F4);
            if (temp_4 != NULL) {
                func_004BD898(temp_4);
            }
            M2C_FIELD(arg0, void **, 0x3FFC) = temp_16;
        } while (temp_16 != NULL);
    }
    M2C_FIELD(arg0, s32 *, 0x41F0) = 0;
}

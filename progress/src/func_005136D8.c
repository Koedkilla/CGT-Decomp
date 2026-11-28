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

M2C_UNK func_005135D0(void *);                      /* extern */
extern void *D_00832508;

void func_005136D8(void) {
    void *temp_16;

    if (D_00832508 != NULL) {
        do {
            temp_16 = M2C_FIELD(D_00832508, void **, 4);
            func_005135D0(D_00832508);
            D_00832508 = temp_16;
        } while (temp_16 != NULL);
    }
}

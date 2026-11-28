/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

void *func_001826F0();                              /* extern */
M2C_UNK func_0019D338(s32);                         /* extern */
extern void *D_005523C8;

void func_00182CB8(void) {
    void *temp_2;

    temp_2 = func_001826F0();
    if (temp_2 != NULL) {
        D_005523C8 = temp_2;
        func_0019D338(M2C_FIELD(temp_2, s32 *, 4));
    }
}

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

M2C_UNK func_004C7374(void *, M2C_UNK, M2C_UNK);    /* extern */
extern void *D_005523C4;

void func_00181EE0(void) {
    void *temp_16;

    temp_16 = D_005523C4;
    func_004C7374(temp_16, 0, 0x20);
    func_004C7374(temp_16 + 0x20, 0, 0x20);
    M2C_FIELD(temp_16, s32 *, 0x44C) = 0;
}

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

M2C_UNK func_003640D8(void *, M2C_UNK);             /* extern */
M2C_UNK func_00364118(void *, M2C_UNK);             /* extern */
extern void *D_0055FA30;

void func_0019CAD0(void) {
    func_003640D8(D_0055FA30, 2);
    if (M2C_FIELD(D_0055FA30, f32 *, 0x138) <= 4.0f) {
        func_00364118(D_0055FA30, 0x40A00000);
    }
}

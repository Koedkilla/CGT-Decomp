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

M2C_UNK func_0022EB88(void *, f32);                 /* extern */

void func_001FAD38(void *arg0, f32 fparg0) {
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x20);
    func_0022EB88(temp_5, (f32) M2C_FIELD(M2C_FIELD(temp_5, void **, 0xA4), u16 *, 0x24) * fparg0);
}

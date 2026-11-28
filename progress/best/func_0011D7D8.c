/* machine draft (m2c), tried by autopilot */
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

M2C_UNK func_0011D5E0(f32);                         /* extern */
M2C_UNK func_0011D688(s32, s32, f32);               /* extern */
M2C_UNK func_0011D730(s32, s32, f32);               /* extern */

void func_0011D7D8(s32 arg0, void *arg2) {
    func_0011D5E0(M2C_FIELD(arg2, f32 *, 8));
    func_0011D730(arg0, arg0, M2C_FIELD(arg2, f32 *, 4));
    func_0011D688(arg0, arg0, M2C_FIELD(arg2, f32 *, 0));
}

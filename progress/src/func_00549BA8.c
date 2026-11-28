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

M2C_UNK func_00549BF8(s32);                         /* extern */
M2C_UNK func_00549C00(s32);                         /* extern */
M2C_UNK func_00549C08(s32);                         /* extern */

s32 func_00549BA8(s32 arg0) {
    func_00549BF8(arg0 + 0x30);
    func_00549BF8(arg0 + 0x60);
    func_00549C00(arg0 + 0xD0);
    func_00549C08(arg0 + 0x120);
    return arg0;
}

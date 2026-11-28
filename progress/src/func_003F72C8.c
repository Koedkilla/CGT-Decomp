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

s32 func_003F71F8();                                /* extern */

f32 func_003F72C8(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x30) == 0) {
        return (f32) func_003F71F8();
    }
    return (f32) M2C_FIELD(((arg1 * 0x1C) + M2C_FIELD(arg0, s32 *, 4)), u16 *, 0x10) * M2C_FIELD(arg0, f32 *, 0x38);
}

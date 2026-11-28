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

f32 func_00390940(void *arg0, s32 arg1) {
    s32 temp_2;

    temp_2 = arg1 * 4;
    if (((s64) (((M2C_FIELD(arg0, s64 *, 0x20) & 0xC0000) != 0) << 0x20) >> 0x20) != 1) {
        return M2C_FIELD((arg0 + temp_2), f32 *, 0x10);
    }
    return M2C_FIELD((arg0 + temp_2), f32 *, 0x10) * 3.0f;
}

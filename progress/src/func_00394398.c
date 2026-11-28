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

u16 func_00394398(void *arg0) {
    u16 temp_5;

    temp_5 = M2C_FIELD(arg0, u16 *, 0xD4);
    if ((temp_5 + 1) < (s32) M2C_FIELD(arg0, u16 *, 0xD6)) {
        return M2C_FIELD(((temp_5 * 2) + M2C_FIELD(arg0, s32 *, 0xD0)), u16 *, 2);
    }
    return 0xFFFFU;
}

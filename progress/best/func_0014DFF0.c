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

s32 func_0014DFF0(void *arg0) {
    u8 temp_2;

    temp_2 = M2C_FIELD(arg0, u8 *, 0x460);
    if (temp_2 != 0) {
        return M2C_FIELD((arg0 + (((u8) M2C_FIELD(arg0, u8 *, 0x461) % temp_2) * 8)), s32 *, 0x484);
    }
    return 0;
}

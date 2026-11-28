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

s32 func_00489118(void *arg2, void *arg3) {
    if (((u64) M2C_FIELD(arg2, u64 *, 0x48) >> 0x23) & 1) {
        M2C_FIELD(arg3, f32 *, 0) = 1.0f;
        M2C_FIELD(arg3, f32 *, 4) = 2.0f;
        M2C_FIELD(arg3, f32 *, 8) = 1.0f;
        return 0xD;
    }
    return 1;
}

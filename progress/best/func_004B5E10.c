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

s32 func_004B5E10(void *arg0, u32 *arg1) {
    u32 temp_5;

    temp_5 = *arg1;
    if (temp_5 >= (u32) M2C_FIELD(arg0, u32 *, 0x110)) {
        return 0;
    }
    return M2C_FIELD((arg0 + (temp_5 * 4)), s32 *, 0x48);
}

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

s32 func_001B1D90(void *arg0, s32 arg1, s32 arg2) {
    void *temp_2;

    if (arg2 <= 0) {
        return 0;
    }
    temp_2 = M2C_FIELD(arg0, s32 *, 0x34) + (arg1 * 0x50);
    if (M2C_FIELD(temp_2, s32 *, 0x14) != 4) {
        M2C_FIELD(temp_2, s32 *, 0x18) = arg2;
        return 1;
    }
    return 0;
}

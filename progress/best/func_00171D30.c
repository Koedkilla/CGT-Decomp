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

s32 func_00171D30(u16 *arg0) {
    u16 temp_3;

    temp_3 = *arg0;
    if ((temp_3 != 0) && (((s32) temp_3 < 0xC) || (((s32) temp_3 < 0x10) && ((s32) temp_3 >= 0xE)))) {
        return 1;
    }
    return 0;
}

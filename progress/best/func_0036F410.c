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

s32 func_0036F410(s32 arg0, s32 *arg1) {
    s32 temp_3;
    s32 temp_6;

    if ((arg1 == NULL) || (temp_3 = *arg1, temp_6 = temp_3 * 8, ((temp_3 < 0x14) == 0)) || (M2C_FIELD((arg0 + temp_6), s32 *, 0x2F4C) == 0)) {
        return 0;
    }
    return M2C_FIELD((temp_6 + arg0), s32 (**)(s32 *, s32, s32), 0x2F4C)(arg1, M2C_FIELD((arg0 + temp_6), s32 *, 0x2F50), temp_6);
}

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

s32 func_0036DCE0(s32 arg0, s32 arg1, void *arg2) {
    s32 temp_5;
    u16 *temp_3;

    temp_5 = arg1 & 0xFF;
    if (arg2 != NULL) {
        if (temp_5 != 0xFE) {
            temp_3 = arg0 + 0x19D0 + (temp_5 * 2);
            M2C_FIELD(arg2, u16 *, 6) = (u16) *temp_3;
            *temp_3 += 1;
        } else {
            M2C_FIELD(arg2, u16 *, 6) = 0U;
        }
        M2C_FIELD(arg2, u8 *, 2) = (u8) (M2C_FIELD(arg2, u8 *, 2) | 2);
    }
    return 1;
}

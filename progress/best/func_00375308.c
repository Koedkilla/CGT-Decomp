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

s64 func_00297200(s32, M2C_UNK, void *, M2C_UNK);   /* extern */
M2C_UNK func_0036F4D0();                            /* extern */

s64 func_00375308(void *arg0, void *arg3) {
    s64 temp_16;

    M2C_FIELD(arg3, s8 *, 1) = 2;
    M2C_FIELD(arg3, s8 *, 0) = 0x10;
    temp_16 = (s64) (func_00297200(M2C_FIELD(arg0, s32 *, 0), 0, arg3, 0x10) << 0x20) >> 0x20;
    if (temp_16 == -1) {
        func_0036F4D0();
    }
    if (temp_16 > 0) {
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + temp_16);
    }
    return temp_16;
}

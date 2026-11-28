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

s32 func_00361B10();                                /* extern */
s32 func_004CB030();                                /* extern */

s32 func_00361080(s32 *arg0, s32 arg1) {
    void *temp_3;

    if (func_00361B10() != 1) {
        return M2C_FIELD(((arg1 << 6) + *arg0), s32 *, 0x30);
    }
    temp_3 = (arg1 << 6) + *arg0;
    if ((s32) M2C_FIELD(temp_3, u8 *, 0x3D) < (func_004CB030() % 100)) {
        return (s32) M2C_FIELD(temp_3, s16 *, 0x32);
    }
    return (s32) M2C_FIELD(temp_3, s16 *, 0x30);
}

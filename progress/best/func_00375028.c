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

s32 func_00296FE0(s32, M2C_UNK);                    /* extern */
s32 func_0036F4D0();                                /* extern */

s32 func_00375028(void *arg0, void *arg1) {
    s32 temp_17;

    M2C_FIELD(arg1, s8 *, 1) = 2;
    M2C_FIELD(arg1, s8 *, 0) = 0x10;
    temp_17 = func_00296FE0(M2C_FIELD(arg0, s32 *, 0), 0x10);
    M2C_FIELD(arg0, s32 *, 4) = 1;
    if (temp_17 == -1) {
        if (func_0036F4D0() != 0x77) {
            M2C_FIELD(arg0, s32 *, 4) = 0;
        }
    }
    return temp_17;
}

/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

void *func_003192A0(s32, s32);                      /* extern */
s32 func_004813B0(s32, s32);                        /* extern */

s32 func_001A5E98(s32 arg0, s32 arg1) {
    s32 temp_4;
    void *temp_2;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if (temp_2 == NULL) {
        return 0;
    }
    temp_4 = M2C_FIELD(temp_2, s32 *, 0x1060);
    if (temp_4 == 0) {
        return 0;
    }
    return func_004813B0(temp_4, arg1) != 0;
}

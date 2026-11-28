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

extern void *D_0057B76C;

s32 func_004CB030(void) {
    s32 temp_3;

    temp_3 = (M2C_FIELD(D_0057B76C, s32 *, 0x58) * 0x41C64E6D) + 0x3039;
    M2C_FIELD(D_0057B76C, s32 *, 0x58) = temp_3;
    return temp_3 & 0x7FFFFFFF;
}

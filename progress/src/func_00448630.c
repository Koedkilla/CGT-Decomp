/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

s32 func_00447F18(s32, s32, M2C_UNK);               /* extern */
extern void *D_007A78FC;

s32 func_00448630(s32 *arg0, s32 *arg1) {
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_18;

    temp_18 = *arg1;
    temp_16_2 = func_00447F18(*arg0, M2C_FIELD(D_007A78FC, s32 *, 0x490), 0);
    temp_16 = temp_16_2 - func_00447F18(temp_18, M2C_FIELD(D_007A78FC, s32 *, 0x490), 0);
    return (M2C_FIELD(D_007A78FC, s32 *, 0x494) != 0) ? temp_16 : -temp_16;
}

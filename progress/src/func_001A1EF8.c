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

s32 func_00116E20(s32, s32);                        /* extern */
s32 func_003192A0(s32, s32);                        /* extern */

s32 func_001A1EF8(s32 arg0, s32 arg1) {
    s32 temp_18;
    s32 temp_2;

    temp_18 = func_003192A0(D_0055F9C0, arg0);
    temp_2 = func_003192A0(D_0055F9C0, arg1);
    if ((temp_18 != 0) && (temp_2 != 0)) {
        return func_00116E20(temp_18, temp_2);
    }
    return 0;
}

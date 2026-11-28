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

s32 func_0012A800();                                /* extern */
M2C_UNK func_0012A820();                            /* extern */
s32 func_00134C98();                                /* extern */
s32 func_00137020();                                /* extern */
s32 func_0013B738();                                /* extern */
s32 func_0013D0E0();                                /* extern */
M2C_UNK func_0013D108();                            /* extern */

void func_0012A9C8(void) {
    s32 temp_16;
    s32 temp_16_2;

    if (func_0013B738() == 0) {
        if (func_0013D0E0() & 0x10) {
            func_0013D108();
        }
        temp_16 = func_00137020() == 0;
        if (temp_16 != 0) {
            temp_16_2 = (func_00134C98() != 0) ? 0 : temp_16;
            if ((temp_16_2 != 0) && (((func_0012A800() != 0) ? 0 : temp_16_2) != 0)) {
                func_0012A820();
            }
        }
    }
}

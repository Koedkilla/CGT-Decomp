/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

s32 func_00538B10();                                /* extern */
s32 func_00538B68();                                /* extern */
s32 func_00538BC0();                                /* extern */
s32 func_00538C18();                                /* extern */
extern s32 D_005514F8;

s32 func_001282B0(u32 arg0) {
    s32 var_3;

    if (arg0 != 0xA1E8F5EF) {
        if (arg0 <= 0xA1E8F5EFU) {
            var_3 = 0;
            if (arg0 != 0x960EDFB6) {

            } else {
                var_3 = func_00538C18();
                D_005514F8 = var_3;
            }
        } else if (arg0 != 0xD68E3E0E) {
            var_3 = 0;
            if (arg0 == 0xEC50AB55) {
                var_3 = func_00538B10();
            }
        } else {
            var_3 = func_00538B68();
        }
    } else {
        var_3 = func_00538BC0();
    }
    return var_3;
}

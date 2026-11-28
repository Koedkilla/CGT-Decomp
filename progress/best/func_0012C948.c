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

s32 func_0012FAD0(s32);                             /* extern */
s32 func_00130208(s32, void *, s32);                /* extern */
s32 func_00130F10(s32, void *, s32);                /* extern */
s32 func_00134E10(s32, void *, s32);                /* extern */
s32 func_00135188(s32, void *, s32);                /* extern */
s32 func_001363A8(s32, void *, s32);                /* extern */
s32 func_00138168(s32, void *, s32);                /* extern */
s32 func_004BD858(M2C_UNK);                         /* extern */
s32 ovl_netgui_a_func_00137188(s32, void *, s32);   /* extern */

s32 func_0012C948(void *arg0, s32 arg1) {
    s32 temp_17;
    s32 var_18;
    s32 var_2;

    var_18 = 0;
    temp_17 = M2C_FIELD(arg0, s32 *, 0xF58);
    if (func_0012FAD0(temp_17) != 0) {
        switch (temp_17) {
        case 1:
            var_2 = ovl_netgui_a_func_00137188(func_004BD858(0x210), arg0, arg1);
block_10:
            var_18 = var_2;
            break;
        case 5:
            var_2 = func_00130208(func_004BD858(0x200), arg0, arg1);
            goto block_10;
        case 6:
            var_2 = func_00134E10(func_004BD858(0x210), arg0, arg1);
            goto block_10;
        case 4:
            var_2 = func_00135188(func_004BD858(0x220), arg0, arg1);
            goto block_10;
        case 7:
            var_2 = func_00138168(func_004BD858(0x2B0), arg0, arg1);
            goto block_10;
        case 8:
            var_2 = func_001363A8(func_004BD858(0x210), arg0, arg1);
            goto block_10;
        case 9:
            var_2 = func_00130F10(func_004BD858(0x210), arg0, arg1);
            goto block_10;
        }
    }
    return var_18;
}

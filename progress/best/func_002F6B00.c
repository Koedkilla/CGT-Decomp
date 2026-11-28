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

s32 func_002EF2F8(void *);                          /* extern */
s32 func_002F0BC8(void *, s32, s32, s32 *);         /* extern */
extern s32 D_00567610;
extern s32 D_00567614;
extern s32 D_00567618;
extern s32 D_0056761C;

s32 func_002F6B00(void *arg0, s32 arg1, s32 arg2, s32 *arg3) {
    s32 temp_2;
    s32 var_18;
    s32 var_2;
    s32 var_2_2;
    void *var_16;

    *arg3 = 0;
    D_00567610 = 0xF423F;
    D_00567618 = 0;
    D_0056761C = 0;
    D_00567614 = 0;
    var_16 = M2C_FIELD(arg0, void **, 0x94);
    var_18 = 0;
    if (var_16 != NULL) {
loop_1:
        temp_2 = M2C_FIELD(var_16, s32 *, 0xB8) & 0x3F;
        switch (temp_2) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
        case 20:
        case 21:
        case 22:
        case 23:
        case 24:
        case 25:
        case 26:
        case 28:
        case 29:
            var_2_2 = 1;
            break;
        default:
            var_2_2 = 0;
            break;
        }
        if ((var_2_2 != 0) || (func_002EF2F8(var_16) == 0) || (var_18 |= func_002F0BC8(var_16, arg1, arg2, arg3), (*arg3 != 1))) {
            var_16 = M2C_FIELD(var_16, void **, 0xC);
            if (var_16 == NULL) {

            } else {
                goto loop_1;
            }
        }
    }
    var_2 = var_18;
    if (D_00567614 == 0) {
        *arg3 = 0;
        var_2 = 1;
    }
    return var_2;
}

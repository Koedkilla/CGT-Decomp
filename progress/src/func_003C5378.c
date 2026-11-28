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

s32 func_003C5378(u32 arg0) {
    s32 var_5;

    var_5 = -1;
    switch (arg0) {
    case 0:
        var_5 = 0;
        break;
    case 1:
        var_5 = 1;
        break;
    case 2:
        var_5 = 2;
        break;
    case 3:
        var_5 = 3;
        break;
    case 4:
        var_5 = 4;
        break;
    case 5:
        var_5 = 5;
        break;
    case 6:
        var_5 = 6;
        break;
    case 7:
        var_5 = 7;
        break;
    case 8:
        var_5 = 8;
        break;
    case 9:
        var_5 = 9;
        break;
    case 10:
        var_5 = 0xA;
        break;
    case 11:
        var_5 = 0xB;
        break;
    case 12:
        var_5 = 0xC;
        break;
    case 13:
        var_5 = 0xD;
        break;
    case 14:
        var_5 = 0xE;
        break;
    case 15:
        var_5 = 0xF;
        break;
    case 17:
        var_5 = 0x10;
        break;
    case 16:
        var_5 = 0x11;
        break;
    }
    return var_5;
}

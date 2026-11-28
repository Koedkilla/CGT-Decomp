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

s32 func_001BF2A8(void *arg0) {
    s32 var_5;
    u32 temp_3;

    temp_3 = M2C_FIELD(arg0, u32 *, 0xEC);
    var_5 = 0;
    switch (temp_3) {
    case 3:
    case 7:
    case 8:
    case 10:
    case 13:
    case 15:
    case 16:
    case 17:
    case 18:
    case 22:
    case 24:
    case 25:
    case 28:
    case 29:
        var_5 = 0;
        break;
    case 5:
    case 6:
    case 27:
        var_5 = 2;
        break;
    case 0:
    case 1:
    case 2:
    case 4:
    case 9:
    case 11:
    case 12:
    case 14:
    case 20:
    case 21:
    case 23:
    case 26:
        var_5 = 1;
        break;
    }
    return var_5;
}

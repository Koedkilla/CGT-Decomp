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

f32 func_00229E68(void *arg0, s32 arg1, f32 fparg0) {
    u16 var_4;

    switch (arg1) {
    case 2:
    case 3:
    case 6:
    case 7:
    case 10:
    case 11:
        var_4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x78), u16 *, 0x28);
        break;
    case -1:
    case 1:
    case 5:
    case 9:
        var_4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x78), u16 *, 0x2A);
        break;
    case 12:
    case 13:
    case 14:
    case 15:
        var_4 = 0;
        break;
    default:
        var_4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x78), u16 *, 0x26);
        break;
    }
    return fparg0 - (f32) var_4;
}

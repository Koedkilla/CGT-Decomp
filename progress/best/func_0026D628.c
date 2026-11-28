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

s32 func_0026D628(void *arg1, s32 arg2) {
    u32 var_2;
    u32 var_3;
    void *temp_5;

    if (arg2 == 0) {
        var_3 = M2C_FIELD(arg1, u32 *, 0x458);
    } else {
        temp_5 = M2C_FIELD(arg1, void **, 0x8F0);
        var_2 = 0;
        if (temp_5 != NULL) {
            var_2 = M2C_FIELD(temp_5, u32 *, 0x24);
        }
        var_3 = var_2;
    }
    switch (var_3) {
    case 4:
    case 5:
    case 6:
    case 8:
    case 9:
    case 11:
    case 12:
    case 13:
        return 0x29;
    case 1:
        return 0x2D;
    case 2:
        return 0x38;
    case 0:
        return 0x2F;
    case 3:
    case 7:
        return 0x2A;
    case 10:
        return 0x28;
    default:
        return 0x2F;
    }
}

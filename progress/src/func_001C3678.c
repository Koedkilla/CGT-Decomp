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

s32 func_001C3678(void *arg0) {
    u16 temp_3;

    temp_3 = M2C_FIELD(arg0, u16 *, 0xF86);
    switch (temp_3) {
    case 0:
    case 5:
        return 0;
    case 8:
        return M2C_FIELD(arg0, s32 *, 0x12EC) != 0;
    case 1:
    case 2:
    case 3:
    case 4:
    case 7:
        return 1;
    default:
        return 0;
    }
}

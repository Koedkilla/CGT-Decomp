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

s32 func_00242AD8(void *arg0) {
    u32 temp_3;
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0x20);
    if (M2C_FIELD(temp_4, s32 *, 0) == 5) {
        temp_3 = M2C_FIELD(temp_4, u32 *, 0xEC);
        switch (temp_3) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 9:
        case 11:
        case 12:
        case 14:
        case 18:
        case 20:
        case 23:
        case 24:
        case 25:
        case 26:
        case 27:
            return 1;
        default:
            return 0;
        }
    } else {
        return 0;
    }
}

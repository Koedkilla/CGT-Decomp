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

void func_001CC978(void *arg0) {
    u32 temp_3;
    void *temp_2;
    void *temp_2_2;

    temp_3 = M2C_FIELD(arg0, u32 *, 0);
    switch (temp_3) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
        if (arg0 != NULL) {
            temp_2 = M2C_FIELD(arg0, void **, 0x4C);
            M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK, void *), 0xC)(arg0 + M2C_FIELD(temp_2, s16 *, 8), 3, arg0);
            return;
        }
        return;
    default:
        if (arg0 != NULL) {
            temp_2_2 = M2C_FIELD(arg0, void **, 0x4C);
            M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK, void *), 0xC)(arg0 + M2C_FIELD(temp_2_2, s16 *, 8), 3, arg0);
        }
        break;
    }
}

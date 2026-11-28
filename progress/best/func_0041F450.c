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

void func_0041F450(void *arg0) {
    s32 var_2;
    u16 temp_3;
    void *temp_5;
    void *var_3;

    temp_5 = M2C_FIELD(arg0, void **, 0x5C);
    if (temp_5 != NULL) {
        var_3 = temp_5 + 0xC;
        if ((M2C_FIELD(temp_5, s32 *, 0xC) & 0xFF00FFFE) != 0x6C008000) {
            var_3 = temp_5 + 0x10;
        }
        temp_3 = M2C_FIELD(var_3, u16 *, 0xA);
        switch (temp_3) {
        case 1:
            var_2 = 2;
            break;
        case 2:
            var_2 = 1;
            break;
        case 3:
            var_2 = 7;
            break;
        case 4:
            var_2 = 8;
            break;
        case 5:
            var_2 = 9;
            break;
        case 6:
            var_2 = 0xA;
            break;
        case 7:
            var_2 = 0xB;
            break;
        default:
            var_2 = 0;
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x64) = var_2;
    }
}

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

s32 func_004813B0(s32, M2C_UNK);                    /* extern */

void func_002104D8(void *arg0) {
    M2C_UNK var_5;
    u32 temp_3;
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x1160);
    if (temp_2 != NULL) {
        temp_3 = M2C_FIELD(temp_2, u32 *, 0x80);
        switch (temp_3) {
        case 4:
            var_5 = 0x2A;
            break;
        case 0:
        case 2:
            var_5 = 0x2B;
            break;
        default:
        case 1:
        case 3:
        case 5:
            var_5 = 0x29;
            break;
        }
        if (func_004813B0(M2C_FIELD(arg0, s32 *, 0x1060), var_5) != 0) {
            M2C_FIELD(arg0, s32 *, 0x978) = (s32) (M2C_FIELD(arg0, s32 *, 0x978) | 0x10000000);
        }
    }
}

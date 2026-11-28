/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

extern M2C_UNK D_00552D70;

void func_001930F8(void *arg0, void *arg1) {
    s32 var_2;
    s8 temp_3;

    temp_3 = M2C_FIELD(M2C_FIELD(arg1, void **, 0x20), s8 *, 0x243);
    switch (temp_3) {                               /* irregular */
    default:
        var_2 = 3;
        if (temp_3 != 0) {

        } else {
block_11:
            M2C_FIELD(arg0, s32 *, 0x3C) = var_2;
        }
        break;
    case 3:
        M2C_FIELD(arg0, s32 *, 0x3C) = 2;
        break;
    case 2:
        M2C_FIELD(arg0, s32 *, 0x3C) = (s32) temp_3;
        break;
    case 1:
        var_2 = 2;
        goto block_11;
    }
    M2C_FIELD(arg0, u16 *, 0x44) = (u16) *((M2C_FIELD(arg0, s32 *, 0x3C) * 4) + &D_00552D70);
}

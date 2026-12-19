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

extern M2C_UNK D_006236B0;
extern M2C_UNK D_F2AC00;
extern M2C_UNK func_003207D0;

void func_00105178(void) {
    s32 *temp_2;
    s32 *var_3;
    s32 *var_4;
    s32 temp_2_2;
    s32 var_5;

    var_4 = &D_F2AC00 + 4;
    temp_2 = *((M2C_FIELD(&D_006236B0, s32 *, 0x108) * 4) + (&func_003207D0 + 0x5D0));
    var_5 = 0x14D;
    M2C_FIELD(&D_006236B0, s32 **, 0x104) = temp_2;
    var_3 = temp_2;
    do {
        temp_2_2 = *var_3;
        var_5 -= 1;
        var_3 += 4;
        *var_4 = temp_2_2;
        var_4 += 4;
    } while (var_5 >= 0);
    if (M2C_FIELD(&D_006236B0, s32 *, 0x108) == 0) {
        M2C_FIELD(&D_F2AC00, s32 *, 0x59C) = 1;
    }
}

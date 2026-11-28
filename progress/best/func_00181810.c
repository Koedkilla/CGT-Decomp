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

extern void *D_005627C8;

s32 func_00181810(void) {
    s32 var_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(D_005627C8, void **, 0x214);
    if ((M2C_FIELD(temp_3, s32 (**)(void *, void *), 0x214)(D_005627C8 + M2C_FIELD(temp_3, s16 *, 0x210), D_005627C8) != 1) || (temp_3_2 = M2C_FIELD(D_005627C8, void **, 0x214), var_2 = 1, (M2C_FIELD(temp_3_2, s32 (**)(void *, void *), 0x224)(D_005627C8 + M2C_FIELD(temp_3_2, s16 *, 0x220), D_005627C8) != 0))) {
        var_2 = 0;
    }
    return var_2;
}

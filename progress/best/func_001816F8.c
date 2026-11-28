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

extern void *D_005627C8;

s32 func_001816F8(void) {
    s32 var_2;
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(D_005627C8, void **, 0x214);
    var_2 = 0;
    if ((M2C_FIELD(temp_3, s32 (**)(void *, void *), 0x214)(D_005627C8 + M2C_FIELD(temp_3, s16 *, 0x210), D_005627C8) == 1) && ((temp_2 = M2C_FIELD(D_005627C8, void **, 0xB8), (temp_2 == NULL)) || (var_2 = 1, (*M2C_FIELD(temp_2, s32 **, 0x42C0) != 0xC)))) {
        var_2 = 0;
    }
    return var_2;
}

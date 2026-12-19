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

extern s32 D_00552E58;
extern void *D_0055F9CC;

s32 func_0026D8C8(s32 arg1) {
    s32 var_2;
    void *temp_2;

    var_2 = 0;
    if ((u32) (arg1 - 0x17) < 2U) {
        temp_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, void *), 0xF4)(D_0055F9CC + M2C_FIELD(temp_2, s16 *, 0xF0), D_00552E58, 0x10, 0, D_0055F9CC);
        var_2 = 1;
    }
    return var_2;
}

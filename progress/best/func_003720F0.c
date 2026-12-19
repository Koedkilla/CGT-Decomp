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

extern u8 D_005623E8;

void func_003720F0(void *arg0, u8 *arg1, s32 *arg2) {
    u8 var_3;
    void *temp_4;

    M2C_FIELD(arg0, s32 *, 0x230) = 1;
    temp_4 = (D_005623E8 * 0x8C) + arg0;
    if (*arg2 == 1) {
        var_3 = M2C_FIELD(temp_4, u8 *, 0x86) | (1 << *arg1);
    } else {
        var_3 = M2C_FIELD(temp_4, u8 *, 0x86) & ~(1 << *arg1);
    }
    M2C_FIELD(temp_4, u8 *, 0x86) = var_3;
    M2C_FIELD(arg0, s32 *, 0x230) = 0;
    M2C_FIELD(arg0, s32 *, 0x234) = 1;
}

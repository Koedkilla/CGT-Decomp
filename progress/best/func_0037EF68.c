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

extern u8 D_005623E8;

s32 func_0037EF68(void *arg0, u8 *arg1, u8 *arg2, s32 *arg3) {
    s32 temp_7;
    u8 var_3;
    void *temp_2;
    void *temp_4;
    void *temp_4_2;

    if (D_005623E8 != *arg1) {
        return 0x80003000;
    }
    temp_2 = M2C_FIELD(arg0, void **, 0xB8);
    M2C_FIELD(temp_2, s32 *, 0x230) = 1;
    temp_7 = *arg3;
    temp_4 = (D_005623E8 * 0x8C) + temp_2;
    if (temp_7 == 0) {
        var_3 = M2C_FIELD(temp_4, u8 *, 0x86) & ~(1 << *arg2);
        goto block_6;
    }
    if (temp_7 == 1) {
        var_3 = M2C_FIELD(temp_4, u8 *, 0x86) | (temp_7 << *arg2);
block_6:
        M2C_FIELD(temp_4, u8 *, 0x86) = var_3;
    }
    temp_4_2 = M2C_FIELD(arg0, void **, 0xB8);
    M2C_FIELD(temp_4_2, s32 *, 0x234) = 1;
    M2C_FIELD(temp_4_2, s32 *, 0x230) = 0;
    return 0;
}

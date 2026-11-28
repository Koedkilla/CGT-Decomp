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

extern u8 D_005623E8;

void func_00372018(void *arg0, s32 arg1) {
    u8 var_2;
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 0x230) = 1;
    temp_3 = (D_005623E8 * 0x8C) + arg0;
    if (arg1 == 1) {
        var_2 = M2C_FIELD(temp_3, u8 *, 0x85) | 0x20;
    } else {
        var_2 = M2C_FIELD(temp_3, u8 *, 0x85) & 0xDF;
    }
    M2C_FIELD(temp_3, u8 *, 0x85) = var_2;
    M2C_FIELD(arg0, s32 *, 0x230) = 0;
    M2C_FIELD(arg0, s32 *, 0x234) = 1;
}

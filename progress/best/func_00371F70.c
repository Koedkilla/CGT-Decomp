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

void func_00371F70(void *arg0, s32 arg1) {
    s32 temp_5;
    s32 var_7;
    u8 temp_3;
    void *temp_6;

    M2C_FIELD(arg0, s32 *, 0x230) = 1;
    temp_5 = arg1 & 0xFF;
    temp_6 = (D_005623E8 * 0x8C) + arg0;
    temp_3 = M2C_FIELD(temp_6, u8 *, 0x85);
    var_7 = 0;
    if ((temp_3 & temp_5) != temp_5) {
        var_7 = 1;
        M2C_FIELD(temp_6, u8 *, 0x85) = (u8) (temp_5 | temp_3);
    }
    M2C_FIELD(arg0, s32 *, 0x230) = 0;
    if (var_7 == 1) {
        M2C_FIELD(arg0, s32 *, 0x234) = var_7;
    }
}

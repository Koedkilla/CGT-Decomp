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

M2C_UNK func_00193AE0(s32);                         /* extern */
extern M2C_UNK D_F7D090;

s32 func_00196D80(void) {
    s32 temp_3;
    s32 temp_4;
    s32 var_2;

    if (M2C_FIELD(&D_F7D090, s32 *, -0x2F70) == 0) {
        return -1;
    }
    temp_3 = M2C_FIELD(&D_F7D090, s32 *, -0x2F70) - 1;
    M2C_FIELD(&D_F7D090, s32 *, -0x2F70) = temp_3;
    temp_4 = M2C_FIELD((&D_F7D090 + (temp_3 * 4)), s32 *, 0x90);
    var_2 = 0xFFFF;
    if (temp_4 != 0) {
        func_00193AE0(temp_4);
        var_2 = M2C_FIELD((&D_F7D090 + (M2C_FIELD(&D_F7D090, s32 *, -0x2F70) * 4)), s32 *, 4);
    }
    return var_2;
}

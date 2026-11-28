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

s32 func_0037FAA8(void *arg0) {
    s32 var_2;
    u8 temp_3;

    temp_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), u8 *, 0x50C9);
    if (!((temp_3 >> 3) & 1) || !((temp_3 >> 1) & 1) || (var_2 = 1, (M2C_FIELD(arg0, s32 *, 0x7C4) != 0x1A))) {
        var_2 = 0;
    }
    return var_2;
}

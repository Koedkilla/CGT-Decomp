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

s32 func_003C1A50(s32, M2C_UNK);                    /* extern */

s32 func_0026F4C8(void *arg0, s32 arg1) {
    s32 temp_16;
    s32 var_2;

    if (arg1 == 0x1E) {
        temp_16 = arg0 + 0x40;
        M2C_FIELD(arg0, s32 *, 0x58) = func_003C1A50(temp_16, 0x1407EA9C);
        M2C_FIELD(arg0, s32 *, 0x5C) = func_003C1A50(temp_16, 0x0C90EE16);
        M2C_FIELD(arg0, s32 *, 0x60) = func_003C1A50(temp_16, 0x9F82A000);
        M2C_FIELD(arg0, f32 *, 0x84) = (f32) M2C_FIELD(arg0, f32 *, 0x24);
        M2C_FIELD(arg0, s32 *, 0x88) = 0;
        return 1;
    }
    var_2 = 0;
    if (arg1 == 0x1D) {
        M2C_FIELD(arg0, s32 *, 0x88) = 0;
        var_2 = 1;
    }
    return var_2;
}

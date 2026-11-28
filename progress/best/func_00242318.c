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

void *func_00317658(s32, s32, M2C_UNK);             /* extern */

s32 func_00242318(s32 arg0) {
    s32 temp_2;
    s32 var_16;
    s32 var_2;
    s32 var_5;
    void *var_3;
    void *var_4;

    var_16 = 0;
    var_4 = func_00317658(D_0055F9C0, arg0 & 0xFF, 6);
    var_2 = 0;
    if (var_4 != NULL) {
        var_3 = M2C_FIELD(var_4, void **, 0x20);
loop_2:
        var_5 = 0;
        if ((M2C_FIELD(var_3, s32 *, 0) == 5) && ((temp_2 = M2C_FIELD(var_3, s32 *, 0xEC), (temp_2 == 7)) || (temp_2 == 0x1D))) {
            var_5 = 1;
        }
        if ((var_5 == 1) && ((((u32) M2C_FIELD(var_4, u32 *, 0x70) >> 1) & 1) == var_5)) {
            var_16 = ((M2C_FIELD(var_4, s32 *, 0x5C) ^ 0x80) == 0) ? (var_16 + 1) : var_16;
        }
        var_4 = M2C_FIELD(var_4, void **, 0x14);
        if (var_4 != NULL) {
            var_3 = M2C_FIELD(var_4, void **, 0x20);
            goto loop_2;
        }
        var_2 = var_16;
    }
    return var_2;
}

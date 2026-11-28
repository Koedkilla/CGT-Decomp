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

M2C_UNK func_004C9058(s8 *, M2C_UNK *, s32);        /* extern */
extern M2C_UNK D_0060FE90;

void func_004374E8(s32 arg0, s8 *arg1) {
    s8 *temp_17;
    s8 *var_16;

    var_16 = arg1;
    func_004C9058(var_16, &D_0060FE90, arg0);
    temp_17 = var_16;
loop_2:
    if (*var_16 != 0) {
        *var_16 = (u8) *var_16 + 0x11 + (var_16 - temp_17);
        var_16 += 1;
        goto loop_2;
    }
}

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

M2C_UNK func_002D98B0(u16 *, u16);                  /* extern */

void func_002D2240(void *arg0) {
    s32 var_16;
    u16 *temp_4;
    u16 temp_5;

    var_16 = 0;
    if (M2C_FIELD(arg0, s16 *, 0x1D4) > 0) {
loop_2:
        temp_4 = (var_16 * 0x10) + M2C_FIELD(arg0, s32 *, 0x1E8);
        temp_5 = *temp_4;
        if ((temp_5 & 1) && !(temp_5 & 6)) {
            func_002D98B0(temp_4, temp_5);
        }
        var_16 += 1;
        if (var_16 < M2C_FIELD(arg0, s16 *, 0x1D4)) {
            goto loop_2;
        }
    }
}

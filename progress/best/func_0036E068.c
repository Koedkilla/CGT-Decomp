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

void func_0036E068(s32 arg0, s32 arg1) {
    s32 temp_4;
    u32 var_3;

    var_3 = 0;
loop_1:
    temp_4 = var_3 * 0x510;
    var_3 += 1;
    if (arg1 == (arg0 + (temp_4 + 0x80))) {
        M2C_FIELD((arg0 + temp_4), s32 *, 0x58C) = 0;
        return;
    }
    if (var_3 >= 5U) {
        return;
    }
    goto loop_1;
}

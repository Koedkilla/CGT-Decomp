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

void func_00303BB0(s32 arg0) {
    s32 *temp_3;
    s32 var_5;

    var_5 = 0;
loop_1:
    temp_3 = arg0 + 0x270 + (var_5 * 4);
    var_5 += 1;
    if (*temp_3 != 0) {
        *temp_3 = 0;
        if (var_5 < 8) {
            goto loop_1;
        }
    }
}

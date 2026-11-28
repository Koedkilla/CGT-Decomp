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

u32 func_003537C0(void *arg0, s32 arg1) {
    s32 *var_4;
    u32 var_3;

    var_3 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x24) != arg1) {
        var_4 = arg0 + 0x24;
loop_2:
        var_3 += 1;
        var_4 += 4;
        if (var_3 < 0x20U) {
            if (*var_4 != arg1) {
                goto loop_2;
            }
        }
    }
    return var_3;
}

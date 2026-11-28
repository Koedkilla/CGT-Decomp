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

s32 func_00116FA0(s32 arg0, s32 arg1) {
    s32 *var_6;
    s32 var_3;

    var_6 = arg0 + 0x254;
    if (arg1 == 0) {
        return 0xFFFFFFFF;
    }
    var_3 = 0;
loop_4:
    var_6 += 0x18;
    if (*var_6 != arg1) {
        var_3 += 0x18;
        if ((u32) var_6 >= (u32) (arg0 + 0x29C)) {
            return 0xFFFFFFFF;
        }
        goto loop_4;
    }
    return M2C_FIELD((arg0 + var_3), s32 *, 0x260);
}

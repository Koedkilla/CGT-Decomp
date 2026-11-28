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

extern M2C_UNK D_0062C010;

s32 func_001940A0(s32 arg0) {
    s32 var_5;
    u32 var_6;

    var_6 = 0;
    var_5 = 0 * 8;
loop_1:
    if (*(var_5 + (&D_0062C010 + 4)) == arg0) {
        return *(var_5 + &D_0062C010);
    }
    var_6 = (var_6 + 1) & 0xFF;
    var_5 = var_6 * 8;
    if (var_6 >= 4U) {
        return 0;
    }
    goto loop_1;
}

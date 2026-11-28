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

void func_0010FA88(void *arg0) {
    s32 temp_3;
    s32 temp_5;
    s32 var_2;

    temp_5 = M2C_FIELD(arg0, s32 *, 0xF0);
    temp_3 = M2C_FIELD(arg0, s32 *, 0xF8) - temp_5;
    var_2 = temp_3 < 8;
    if (temp_3 < 0) {
        M2C_FIELD(arg0, s32 *, 0xF0) = (s32) (temp_5 + temp_3);
        var_2 = temp_3 < 8;
    }
    if (var_2 == 0) {
        M2C_FIELD(arg0, s32 *, 0xF0) = (s32) (M2C_FIELD(arg0, s32 *, 0xF0) - 7 + temp_3);
    }
}

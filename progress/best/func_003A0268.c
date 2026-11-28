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

void func_003A0268(void *arg0, s32 arg1, f32 *arg2) {
    f32 *var_6;
    s32 temp_7;
    s32 var_3;
    void *temp_2;

    var_6 = arg2;
    temp_7 = (arg1 < 8) ? arg1 : 7;
    var_3 = 0;
    M2C_FIELD(arg0, s32 *, 0x300) = temp_7;
    if (temp_7 > 0) {
        do {
            temp_2 = arg0 + (var_3 * 4);
            var_3 += 1;
            M2C_FIELD(temp_2, f32 *, 0x304) = (f32) *var_6;
            var_6 += 4;
        } while (var_3 < temp_7);
    }
}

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

void func_00128568(void *arg0, void *arg1) {
    s32 var_6;
    u8 temp_2;
    void *var_4;
    void *var_5;

    var_4 = arg0;
    var_5 = arg1;
    var_6 = 3;
    do {
        var_6 -= 1;
        M2C_FIELD(var_4, u8 *, 0) = (u8) M2C_FIELD(var_5, u8 *, 0);
        M2C_FIELD(var_4, u8 *, 1) = (u8) M2C_FIELD(var_5, u8 *, 1);
        temp_2 = M2C_FIELD(var_5, u8 *, 2);
        M2C_FIELD(var_4, s8 *, 3) = 0;
        var_5 += 4;
        M2C_FIELD(var_4, u8 *, 2) = temp_2;
        var_4 += 4;
    } while (var_6 >= 0);
}

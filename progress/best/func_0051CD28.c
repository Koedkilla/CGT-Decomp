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

void func_0051CD28(void *arg0) {
    s32 var_3;
    s32 var_3_2;
    void *var_2;
    void *var_2_2;

    M2C_FIELD(arg0, s16 *, 0xA) = 0;
    M2C_FIELD(arg0, s16 *, 0xC) = 0;
    M2C_FIELD(arg0, s16 *, 0xE) = 0;
    M2C_FIELD(arg0, s64 *, 0) = 0x8800;
    var_2 = arg0 + 0x30;
    M2C_FIELD(arg0, s16 *, 8) = 0x220;
    var_3 = 1;
    do {
        var_3 -= 1;
        M2C_FIELD(var_2, s16 *, -0x20) = 0;
        M2C_FIELD(var_2, s16 *, -0x10) = 0;
        M2C_FIELD(var_2, s16 *, 0) = 0x20;
        var_2 += 2;
    } while (var_3 >= 0);
    var_2_2 = arg0 + 0x24;
    var_3_2 = 5;
    do {
        var_3_2 -= 1;
        M2C_FIELD(var_2_2, s16 *, -0x10) = 0;
        M2C_FIELD(var_2_2, s16 *, 0) = 0x20;
        var_2_2 += 2;
    } while (var_3_2 >= 0);
    M2C_FIELD(arg0, s8 *, 0x34) = 0;
}

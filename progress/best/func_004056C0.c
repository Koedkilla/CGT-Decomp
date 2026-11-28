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

void func_004056C0(void *arg0) {
    s16 *var_2;
    s32 var_3;

    var_3 = 2;
    var_2 = arg0 + 0x1C;
    do {
        var_3 -= 1;
        *var_2 = 0xFFFF;
        var_2 += 0x10;
    } while (var_3 >= 0);
    M2C_FIELD(arg0, s16 *, 0x18) = 0xFFFF;
}

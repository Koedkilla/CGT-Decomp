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

extern s32 D_0055EB50;
extern s32 D_0055EB54;
extern M2C_UNK D_0055EB58;

void func_002CE390(void) {
    M2C_UNK *var_2;
    M2C_UNK *var_3;
    s32 var_4;

    D_0055EB50 = 0x2000;
    var_2 = &D_0055EB58 + 0x230;
    D_0055EB54 = 0;
    var_4 = 7;
    var_3 = var_2;
    do {
        *var_3 = var_2;
        var_4 -= 1;
        var_3 -= 0x50;
        var_2 -= 0x50;
    } while (var_4 >= 0);
}

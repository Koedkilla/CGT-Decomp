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

void *func_003823E0(void *arg1) {
    u32 var_4;
    void *var_3;

    var_3 = M2C_FIELD(arg1, void **, 0x10);
    var_4 = 0;
loop_1:
    var_4 += 1;
    if (M2C_FIELD(var_3, s32 *, 0x230) == 0) {
        return var_3;
    }
    var_3 += 0x234;
    if (var_4 >= 0x32U) {
        return NULL;
    }
    goto loop_1;
}

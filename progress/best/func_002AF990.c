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

s32 func_002AF990(void **arg0, s32 (*arg1)(void *, s32), s32 arg2) {
    s32 var_2;
    void *temp_4;
    void *var_16;
    void *var_17;
    void *var_3;
    void *var_4;
    void *var_4_2;

    var_4 = *arg0;
    if (M2C_FIELD(var_4, s16 *, 8) >= 0) {
        do {
            var_4 = M2C_FIELD(var_4, void **, 0x10);
        } while (M2C_FIELD(var_4, s16 *, 8) >= 0);
    }
loop_4:
    var_3 = M2C_FIELD(var_4, void **, 4);
    var_16 = var_4;
loop_7:
    if (M2C_FIELD(var_3, void **, 0x14) == var_4) {
        var_4 = var_3;
        if (!(M2C_FIELD(var_4, u8 *, 0xB) & 2)) {
            var_3 = M2C_FIELD(var_4, void **, 4);
            goto loop_7;
        }
    }
    var_4_2 = M2C_FIELD(var_3, void **, 0x14);
    var_17 = var_4_2;
    if (M2C_FIELD(var_4_2, s16 *, 8) >= 0) {
        do {
            var_4_2 = M2C_FIELD(var_4_2, void **, 0x10);
        } while (M2C_FIELD(var_4_2, s16 *, 8) >= 0);
        var_17 = var_4_2;
    }
loop_12:
    temp_4 = var_16;
    if (temp_4 == NULL) {
        var_4 = var_17;
        if (M2C_FIELD(var_4, u8 *, 0xB) & 2) {
            var_2 = 0;
        } else {
            goto loop_4;
        }
    } else {
        var_16 = M2C_FIELD(var_16, void **, 0x14);
        if (!(M2C_FIELD(temp_4, u8 *, 0xB) & 2)) {
            var_2 = arg1(temp_4, arg2);
            if (var_2 == 0) {
                goto loop_12;
            }
        } else {
            goto loop_12;
        }
    }
    return var_2;
}

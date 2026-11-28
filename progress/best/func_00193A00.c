/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

extern M2C_UNK func_00339668;

void func_00193A00(void) {
    M2C_UNK (**var_17)();
    M2C_UNK (*var_3)();
    s32 var_16;
    void *temp_3;

    temp_3 = &func_00339668 + 0x30;
    var_16 = 0;
    if (M2C_FIELD(&func_00339668, s32 *, 0x30) > 0) {
        var_17 = temp_3 + 4;
        var_3 = M2C_FIELD(temp_3, M2C_UNK (**)(), 4);
loop_2:
        var_16 += 1;
        var_17 += 4;
        var_3();
        if (var_16 < M2C_FIELD(&func_00339668, s32 *, 0x30)) {
            var_3 = *var_17;
            goto loop_2;
        }
    }
}

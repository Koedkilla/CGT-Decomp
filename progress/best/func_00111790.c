/* machine draft (m2c) for ee-gcc-2.96 -O2 -G8, tried by autopilot */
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

extern M2C_UNK D_F90F90;
extern M2C_UNK func_00323168;

void func_00111790(void) {
    M2C_UNK *var_2;
    s32 var_4;
    s32 var_4_2;
    void *var_3;

    var_2 = &D_F90F90;
    var_3 = &func_00323168 + 0x20;
    var_4 = 4;
    do {
        *var_2 = M2C_UNALIGNED32(M2C_FIELD(var_3, M2C_UNK *, 0));
        var_4 -= 1;
        var_2 += 4;
        var_3 += 4;
    } while (var_4 >= 0);
    var_4_2 = 3;
    do {
        M2C_ERROR(/* unknown instruction: ldl $a1, 0x7($v1) */);
        M2C_ERROR(/* unknown instruction: ldr $a1, ($v1) */);
        M2C_ERROR(/* unknown instruction: ldl $a2, 0xf($v1) */);
        M2C_ERROR(/* unknown instruction: ldr $a2, 0x8($v1) */);
        M2C_ERROR(/* unknown instruction: sdl $a1, 0x7($v0) */);
        M2C_ERROR(/* unknown instruction: sdr $a1, ($v0) */);
        M2C_ERROR(/* unknown instruction: sdl $a2, 0xf($v0) */);
        var_4_2 -= 1;
        M2C_ERROR(/* unknown instruction: sdr $a2, 0x8($v0) */);
    } while (var_4_2 >= 0);
}

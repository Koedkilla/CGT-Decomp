/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

extern M2C_UNK D_007E1A80;

s32 func_004A5860(u32 arg0, void *arg1) {
    s32 var_2;

    var_2 = arg0 < 0xCU;
    if (var_2 != 0) {
        M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($v1) */);
        M2C_ERROR(/* unknown instruction: ldr $v0, ($v1) */);
        M2C_ERROR(/* unknown instruction: sdl $v0, 0x7($a1) */);
        var_2 = M2C_ERROR(/* unknown instruction: sdr $v0, ($a1) */);
        M2C_FIELD(arg1, s32 *, 8) = (s32) M2C_FIELD(((arg0 * 0xC) + &D_007E1A80), s32 *, 8);
    }
    return var_2;
}

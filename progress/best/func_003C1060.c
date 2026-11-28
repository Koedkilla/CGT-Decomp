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

f32 func_003C0A58(void *);                          /* extern */
M2C_UNK func_003C0A60(void *);                      /* extern */

s32 func_003C1060(s32 arg0, void *arg1) {
    f32 temp_f20;

    temp_f20 = func_003C0A58(arg1);
    func_003C0A60(arg1);
    M2C_ERROR(/* unknown instruction: ldl $v1, 0x7($sp) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, ($sp) */);
    M2C_ERROR(/* unknown instruction: ldl $a0, 0xf($sp) */);
    M2C_ERROR(/* unknown instruction: ldr $a0, 0x8($sp) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0x7($s1) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, ($s1) */);
    M2C_ERROR(/* unknown instruction: sdl $a0, 0xf($s1) */);
    M2C_ERROR(/* unknown instruction: sdr $a0, 0x8($s1) */);
    return arg0;
}

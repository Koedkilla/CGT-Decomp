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

s32 func_00549418(u32);                             /* extern */

s32 func_00412800(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_2;
    s32 var_3;
    u32 temp_5;

    temp_5 = arg1 & 0xFF;
    var_3 = 0;
    if ((u8) M2C_FIELD(arg0, u8 *, 0xA1) >= temp_5) {
        var_3 = func_00549418(temp_5) != 0;
    }
    var_2 = 0x150;
    if (var_3 != 0) {
        M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($s1) */);
        M2C_ERROR(/* unknown instruction: ldr $v0, ($s1) */);
        M2C_ERROR(/* unknown instruction: ldl $a0, 0xf($s1) */);
        M2C_ERROR(/* unknown instruction: ldr $a0, 0x8($s1) */);
        M2C_ERROR(/* unknown instruction: sdl $v0, 0xd7($v1) */);
        M2C_ERROR(/* unknown instruction: sdr $v0, 0xd0($v1) */);
        M2C_ERROR(/* unknown instruction: sdl $a0, 0xdf($v1) */);
        M2C_ERROR(/* unknown instruction: sdr $a0, 0xd8($v1) */);
        M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($s2) */);
        M2C_ERROR(/* unknown instruction: ldr $v0, ($s2) */);
        M2C_ERROR(/* unknown instruction: ldl $a0, 0xf($s2) */);
        M2C_ERROR(/* unknown instruction: ldr $a0, 0x8($s2) */);
        M2C_ERROR(/* unknown instruction: sdl $v0, 0xe7($v1) */);
        M2C_ERROR(/* unknown instruction: sdr $v0, 0xe0($v1) */);
        M2C_ERROR(/* unknown instruction: sdl $a0, 0xef($v1) */);
        M2C_ERROR(/* unknown instruction: sdr $a0, 0xe8($v1) */);
        M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($s1) */);
        M2C_ERROR(/* unknown instruction: ldr $v0, ($s1) */);
        M2C_ERROR(/* unknown instruction: ldl $a0, 0xf($s1) */);
        M2C_ERROR(/* unknown instruction: ldr $a0, 0x8($s1) */);
        M2C_ERROR(/* unknown instruction: sdl $v0, 0x7b($v1) */);
        M2C_ERROR(/* unknown instruction: sdr $v0, 0x74($v1) */);
        M2C_ERROR(/* unknown instruction: sdl $a0, 0x83($v1) */);
        M2C_ERROR(/* unknown instruction: sdr $a0, 0x7c($v1) */);
        M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($s2) */);
        M2C_ERROR(/* unknown instruction: ldr $v0, ($s2) */);
        M2C_ERROR(/* unknown instruction: ldl $a0, 0xf($s2) */);
        M2C_ERROR(/* unknown instruction: ldr $a0, 0x8($s2) */);
        M2C_ERROR(/* unknown instruction: sdl $v0, 0x5b($v1) */);
        var_2 = M2C_ERROR(/* unknown instruction: sdr $v0, 0x54($v1) */);
        M2C_ERROR(/* unknown instruction: sdl $a0, 0x63($v1) */);
        M2C_ERROR(/* unknown instruction: sdr $a0, 0x5c($v1) */);
    }
    return var_2;
}

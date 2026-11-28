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

void func_00371CA8(s32 arg0, s32 arg1, void *arg2) {
    u16 sp2;
    u16 temp_6;
    u32 temp_5;

    temp_5 = arg1 & 0xFF;
    if (temp_5 < 4U) {
        temp_6 = M2C_FIELD(arg2, u16 *, 2);
        if (M2C_FIELD(((temp_5 * 0x8C) + arg0), u16 *, 0x32) != temp_6) {
            M2C_ERROR(/* unknown instruction: ldl $a1, 0x37($a0) */);
            M2C_ERROR(/* unknown instruction: ldr $a1, 0x30($a0) */);
            M2C_ERROR(/* unknown instruction: ldl $a3, 0x3f($a0) */);
            M2C_ERROR(/* unknown instruction: ldr $a3, 0x38($a0) */);
            M2C_ERROR(/* unknown instruction: sdl $a1, 0x7($sp) */);
            M2C_ERROR(/* unknown instruction: sdr $a1, ($sp) */);
            M2C_ERROR(/* unknown instruction: sdl $a3, 0xf($sp) */);
            M2C_ERROR(/* unknown instruction: sdr $a3, 0x8($sp) */);
            sp2 = temp_6;
            M2C_ERROR(/* unknown instruction: ldl $a1, 0x7($sp) */);
            M2C_ERROR(/* unknown instruction: ldr $a1, ($sp) */);
            M2C_ERROR(/* unknown instruction: ldl $a2, 0xf($sp) */);
            M2C_ERROR(/* unknown instruction: ldr $a2, 0x8($sp) */);
            M2C_ERROR(/* unknown instruction: sdl $a1, 0x37($a0) */);
            M2C_ERROR(/* unknown instruction: sdr $a1, 0x30($a0) */);
            M2C_ERROR(/* unknown instruction: sdl $a2, 0x3f($a0) */);
            M2C_ERROR(/* unknown instruction: sdr $a2, 0x38($a0) */);
        }
    }
}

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

M2C_UNK func_004C7374(void *, M2C_UNK, M2C_UNK);    /* extern */
extern void *D_005523C4;

s32 func_00182088(s32 arg0) {
    void *temp_16;

    temp_16 = D_005523C4;
    func_004C7374(temp_16, 0, 0x20);
    func_004C7374(temp_16 + 0x20, 0, 0x20);
    M2C_FIELD(temp_16, s32 *, 0x44C) = 0;
    M2C_ERROR(/* unknown instruction: ldl $v1, 0x7($s1) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, ($s1) */);
    M2C_ERROR(/* unknown instruction: ldl $a0, 0xf($s1) */);
    M2C_ERROR(/* unknown instruction: ldr $a0, 0x8($s1) */);
    M2C_ERROR(/* unknown instruction: ldl $a1, 0x17($s1) */);
    M2C_ERROR(/* unknown instruction: ldr $a1, 0x10($s1) */);
    M2C_ERROR(/* unknown instruction: ldl $a2, 0x1f($s1) */);
    M2C_ERROR(/* unknown instruction: ldr $a2, 0x18($s1) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0x7($s0) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, ($s0) */);
    M2C_ERROR(/* unknown instruction: sdl $a0, 0xf($s0) */);
    M2C_ERROR(/* unknown instruction: sdr $a0, 0x8($s0) */);
    M2C_ERROR(/* unknown instruction: sdl $a1, 0x17($s0) */);
    M2C_ERROR(/* unknown instruction: sdr $a1, 0x10($s0) */);
    M2C_ERROR(/* unknown instruction: sdl $a2, 0x1f($s0) */);
    M2C_ERROR(/* unknown instruction: sdr $a2, 0x18($s0) */);
    return arg0 + 0x20;
}

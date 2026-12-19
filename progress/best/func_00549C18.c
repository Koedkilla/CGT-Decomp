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

M2C_UNK func_003DF520(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
extern s32 D_0063D050;
extern M2C_UNK D_00832590;

M2C_UNK *func_00549C18(void) {
    if (D_0063D050 == 0) {
        D_0063D050 = 1;
    }
    M2C_ERROR(/* unknown instruction: ldl $v1, 0x7($a0) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, ($a0) */);
    M2C_ERROR(/* unknown instruction: ldl $a1, 0xf($a0) */);
    M2C_ERROR(/* unknown instruction: ldr $a1, 0x8($a0) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0x7($a3) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, ($a3) */);
    M2C_ERROR(/* unknown instruction: sdl $a1, 0xf($a3) */);
    func_003DF520(&D_00832590, M2C_ERROR(/* unknown instruction: sdr $a1, 0x8($a3) */), &D_00832590);
    return &D_00832590;
}

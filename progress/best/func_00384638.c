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

extern M2C_UNK D_00568F08;
extern M2C_UNK D_00569008;
extern M2C_UNK D_00569178;
extern M2C_UNK D_00607B60;
extern M2C_UNK D_00607B78;
extern M2C_UNK D_00607B88;

s32 func_00384638(void) {
    M2C_ERROR(/* unknown instruction: ldl $a5, 0x7($t0) */);
    M2C_ERROR(/* unknown instruction: ldr $a5, ($t0) */);
    M2C_ERROR(/* unknown instruction: ldl $a6, 0xf($t0) */);
    M2C_ERROR(/* unknown instruction: ldr $a6, 0x8($t0) */);
    M2C_ERROR(/* unknown instruction: sdl $a5, 0x7($a7) */);
    M2C_ERROR(/* unknown instruction: sdr $a5, ($a7) */);
    M2C_ERROR(/* unknown instruction: sdl $a6, 0xf($a7) */);
    M2C_ERROR(/* unknown instruction: sdr $a6, 0x8($a7) */);
    M2C_FIELD(&D_00569178, M2C_UNK *, 0x10) = M2C_UNALIGNED32(M2C_FIELD(&D_00607B60, M2C_UNK *, 0x10));
    M2C_FIELD(&D_00569178, s8 *, 0x14) = (s8) M2C_FIELD(&D_00607B60, s8 *, 0x14);
    M2C_FIELD(&D_00569178, s8 *, 0x15) = (s8) M2C_FIELD(&D_00607B60, s8 *, 0x15);
    M2C_ERROR(/* unknown instruction: ldl $a2, 0x7($a6) */);
    M2C_ERROR(/* unknown instruction: ldr $a2, ($a6) */);
    M2C_ERROR(/* unknown instruction: sdl $a2, 0x7($a5) */);
    M2C_ERROR(/* unknown instruction: sdr $a2, ($a5) */);
    M2C_FIELD(&D_00568F08, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(&D_00607B78, M2C_UNK *, 8));
    M2C_FIELD(&D_00568F08, s8 *, 0xC) = (s8) M2C_FIELD(&D_00607B78, s8 *, 0xC);
    M2C_FIELD(&D_00568F08, s8 *, 0xD) = (s8) M2C_FIELD(&D_00607B78, s8 *, 0xD);
    M2C_FIELD(&D_00569008, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(&D_00607B88, M2C_UNK *, 0));
    M2C_FIELD(&D_00569008, s8 *, 4) = (s8) M2C_FIELD(&D_00607B88, s8 *, 4);
    M2C_FIELD(&D_00569008, s8 *, 5) = (s8) M2C_FIELD(&D_00607B88, s8 *, 5);
    M2C_FIELD(&D_00569008, s8 *, 6) = (s8) M2C_FIELD(&D_00607B88, s8 *, 6);
    return 0;
}

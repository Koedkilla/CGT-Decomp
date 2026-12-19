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

extern M2C_UNK D_0061FCE0;

s32 func_00511E90(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 <= 0) {
        return 0;
    }
    if (arg2 & 2) {
        M2C_FIELD(arg0, s32 *, 0) = -1;
        M2C_ERROR(/* unknown instruction: ldl $a1, 0x7($a5) */);
        M2C_ERROR(/* unknown instruction: ldr $a1, ($a5) */);
        M2C_ERROR(/* unknown instruction: sdl $a1, 0xb($a3) */);
        M2C_ERROR(/* unknown instruction: sdr $a1, 0x4($a3) */);
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(&D_0061FCE0, s32 *, 8);
        M2C_FIELD(arg0, s8 *, 0x10) = (s8) M2C_FIELD(&D_0061FCE0, s8 *, 0xC);
        M2C_FIELD(arg0, s32 *, 0x4C) = 1;
        M2C_FIELD(arg0, s32 *, 0x44) = 2;
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
        return 1;
    }
    return 0;
}

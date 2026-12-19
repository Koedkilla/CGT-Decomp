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

void *func_0047A2D0(M2C_UNK, M2C_UNK *, M2C_UNK);   /* extern */
extern M2C_UNK D_0056D278;
extern M2C_UNK D_00615CA8;
extern M2C_UNK func_00497178;
extern M2C_UNK func_00497180;

void *func_00496FC8(s8 arg1) {
    void *temp_2;

    temp_2 = func_0047A2D0(0x78, &D_0056D278, 0xC);
    if (temp_2 != NULL) {
        M2C_ERROR(/* unknown instruction: ldl $a3, 0x7($a6) */);
        M2C_ERROR(/* unknown instruction: ldr $a3, ($a6) */);
        M2C_ERROR(/* unknown instruction: ldl $a4, 0xf($a6) */);
        M2C_ERROR(/* unknown instruction: ldr $a4, 0x8($a6) */);
        M2C_ERROR(/* unknown instruction: ldl $a5, 0x17($a6) */);
        M2C_ERROR(/* unknown instruction: ldr $a5, 0x10($a6) */);
        M2C_ERROR(/* unknown instruction: sdl $a3, 0x17($a2) */);
        M2C_ERROR(/* unknown instruction: sdr $a3, 0x10($a2) */);
        M2C_ERROR(/* unknown instruction: sdl $a4, 0x1f($a2) */);
        M2C_ERROR(/* unknown instruction: sdr $a4, 0x18($a2) */);
        M2C_ERROR(/* unknown instruction: sdl $a5, 0x27($a2) */);
        M2C_ERROR(/* unknown instruction: sdr $a5, 0x20($a2) */);
        M2C_FIELD(temp_2, s32 *, 0x28) = (s32) M2C_FIELD(&D_00615CA8, s32 *, 0x18);
        M2C_FIELD(temp_2, s16 *, 0x2C) = (s16) M2C_FIELD(&D_00615CA8, s16 *, 0x1C);
        M2C_FIELD(temp_2, s8 *, 0x2E) = (s8) M2C_FIELD(&D_00615CA8, s8 *, 0x1E);
        M2C_FIELD(temp_2, s8 *, 0x3C) = arg1;
        M2C_FIELD(temp_2, f32 *, 4) = 0.1f;
        M2C_FIELD(temp_2, M2C_UNK **, 0x4C) = &func_00497178;
        M2C_FIELD(temp_2, M2C_UNK **, 0x50) = &func_00497180;
        M2C_FIELD(temp_2, s32 *, 0x5C) = 0x1000;
        M2C_FIELD(temp_2, s32 *, 0x48) = 0;
        M2C_FIELD(temp_2, s32 *, 0x58) = 0;
        M2C_FIELD(temp_2, s32 *, 0x54) = 0;
    }
    return temp_2;
}

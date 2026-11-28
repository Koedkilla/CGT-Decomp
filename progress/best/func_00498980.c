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

void *func_0047A2D0(M2C_UNK, M2C_UNK *, M2C_UNK);   /* extern */
s32 func_00498A68(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK D_0056D2B0;
extern M2C_UNK D_00615DB8;
extern M2C_UNK func_00498B18;
extern M2C_UNK func_00499978;

void *func_00498980(s32 arg0, s8 arg1) {
    void *temp_2;

    temp_2 = func_0047A2D0(0x78, &D_0056D2B0, 6);
    if (temp_2 != NULL) {
        M2C_ERROR(/* unknown instruction: ldl $a1, 0x7($a4) */);
        M2C_ERROR(/* unknown instruction: ldr $a1, ($a4) */);
        M2C_ERROR(/* unknown instruction: ldl $a2, 0xf($a4) */);
        M2C_ERROR(/* unknown instruction: ldr $a2, 0x8($a4) */);
        M2C_ERROR(/* unknown instruction: ldl $a3, 0x17($a4) */);
        M2C_ERROR(/* unknown instruction: ldr $a3, 0x10($a4) */);
        M2C_ERROR(/* unknown instruction: sdl $a1, 0x17($s0) */);
        M2C_ERROR(/* unknown instruction: sdr $a1, 0x10($s0) */);
        M2C_ERROR(/* unknown instruction: sdl $a2, 0x1f($s0) */);
        M2C_ERROR(/* unknown instruction: sdl $a3, 0x27($s0) */);
        M2C_FIELD(temp_2, s8 *, 0x28) = (s8) M2C_FIELD(&D_00615DB8, s8 *, 0x18);
        M2C_FIELD(temp_2, s8 *, 0x3C) = arg1;
        M2C_FIELD(temp_2, s32 *, 0x48) = 0;
        M2C_FIELD(temp_2, s32 *, 0x58) = 0;
        M2C_FIELD(temp_2, s32 *, 0x54) = 0;
        M2C_FIELD(temp_2, f32 *, 4) = 1.2f;
        M2C_FIELD(temp_2, M2C_UNK **, 0x4C) = &func_00498B18;
        M2C_FIELD(temp_2, M2C_UNK **, 0x50) = &func_00499978;
        M2C_FIELD(temp_2, s32 *, 0x5C) = 5;
        M2C_FIELD(temp_2, s32 *, 0x74) = func_00498A68(arg0, 5, M2C_ERROR(/* unknown instruction: sdr $a2, 0x18($s0) */), M2C_ERROR(/* unknown instruction: sdr $a3, 0x20($s0) */), &D_00615DB8);
    }
    return temp_2;
}

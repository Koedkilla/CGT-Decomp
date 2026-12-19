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
M2C_UNK func_0048A530();                            /* extern */
extern M2C_UNK D_0056D198;
extern M2C_UNK D_00615AD0;
extern M2C_UNK func_0048A9C8;
extern M2C_UNK func_0048AA00;
extern M2C_UNK func_0048B078;

void *func_0048A8E8(s8 arg1) {
    void *temp_16;

    temp_16 = func_0047A2D0(0x78, &D_0056D198, 0xA);
    func_0048A530();
    if (temp_16 != NULL) {
        M2C_ERROR(/* unknown instruction: ldl $a3, 0x7($a6) */);
        M2C_ERROR(/* unknown instruction: ldr $a3, ($a6) */);
        M2C_ERROR(/* unknown instruction: ldl $a4, 0xf($a6) */);
        M2C_ERROR(/* unknown instruction: ldr $a4, 0x8($a6) */);
        M2C_ERROR(/* unknown instruction: ldl $a5, 0x17($a6) */);
        M2C_ERROR(/* unknown instruction: ldr $a5, 0x10($a6) */);
        M2C_ERROR(/* unknown instruction: sdl $a3, 0x17($s0) */);
        M2C_ERROR(/* unknown instruction: sdr $a3, 0x10($s0) */);
        M2C_ERROR(/* unknown instruction: sdl $a4, 0x1f($s0) */);
        M2C_ERROR(/* unknown instruction: sdr $a4, 0x18($s0) */);
        M2C_ERROR(/* unknown instruction: sdl $a5, 0x27($s0) */);
        M2C_ERROR(/* unknown instruction: sdr $a5, 0x20($s0) */);
        M2C_FIELD(temp_16, s16 *, 0x28) = (s16) M2C_FIELD(&D_00615AD0, s16 *, 0x18);
        M2C_FIELD(temp_16, s8 *, 0x2A) = (s8) M2C_FIELD(&D_00615AD0, s8 *, 0x1A);
        M2C_FIELD(temp_16, s8 *, 0x3C) = arg1;
        M2C_FIELD(temp_16, f32 *, 4) = 0.4f;
        M2C_FIELD(temp_16, void **, 0x48) = (void *) (&func_0048A9C8 + 8);
        M2C_FIELD(temp_16, M2C_UNK **, 0x4C) = &func_0048AA00;
        M2C_FIELD(temp_16, M2C_UNK **, 0x50) = &func_0048B078;
        M2C_FIELD(temp_16, s32 *, 0x5C) = 0x4D4D;
        M2C_FIELD(temp_16, s32 *, 0x58) = 0;
        M2C_FIELD(temp_16, s32 *, 0x54) = 0;
    }
    return temp_16;
}

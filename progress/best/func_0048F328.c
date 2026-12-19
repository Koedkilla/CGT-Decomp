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
extern M2C_UNK D_0056D1F8;
extern M2C_UNK D_00615BF0;
extern M2C_UNK func_0048F3F8;
extern M2C_UNK func_0048F458;
extern M2C_UNK func_0048F918;

void *func_0048F328(s8 arg1) {
    void *temp_2;

    temp_2 = func_0047A2D0(0x78, &D_0056D1F8, 5);
    if (temp_2 != NULL) {
        M2C_ERROR(/* unknown instruction: ldl $a4, 0x7($a7) */);
        M2C_ERROR(/* unknown instruction: ldr $a4, ($a7) */);
        M2C_ERROR(/* unknown instruction: ldl $a5, 0xf($a7) */);
        M2C_ERROR(/* unknown instruction: ldr $a5, 0x8($a7) */);
        M2C_ERROR(/* unknown instruction: ldl $a6, 0x17($a7) */);
        M2C_ERROR(/* unknown instruction: ldr $a6, 0x10($a7) */);
        M2C_ERROR(/* unknown instruction: sdl $a4, 0x17($a3) */);
        M2C_ERROR(/* unknown instruction: sdr $a4, 0x10($a3) */);
        M2C_ERROR(/* unknown instruction: sdl $a5, 0x1f($a3) */);
        M2C_ERROR(/* unknown instruction: sdr $a5, 0x18($a3) */);
        M2C_ERROR(/* unknown instruction: sdl $a6, 0x27($a3) */);
        M2C_ERROR(/* unknown instruction: sdr $a6, 0x20($a3) */);
        M2C_FIELD(temp_2, s32 *, 0x28) = (s32) M2C_FIELD(&D_00615BF0, s32 *, 0x18);
        M2C_FIELD(temp_2, s8 *, 0x3C) = arg1;
        M2C_FIELD(temp_2, f32 *, 4) = 1.0f;
        M2C_FIELD(temp_2, M2C_UNK **, 0x48) = &func_0048F3F8;
        M2C_FIELD(temp_2, void **, 0x4C) = (void *) (&func_0048F458 + 8);
        M2C_FIELD(temp_2, M2C_UNK **, 0x50) = &func_0048F918;
        M2C_FIELD(temp_2, s32 *, 0x5C) = 0x1203F;
        M2C_FIELD(temp_2, s32 *, 0x58) = 0;
        M2C_FIELD(temp_2, s32 *, 0x54) = 0;
    }
    return temp_2;
}

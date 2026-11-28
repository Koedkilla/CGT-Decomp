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

extern M2C_UNK func_00330398;
extern M2C_UNK func_0037C1A0;
extern M2C_UNK func_0037C308;

void func_0015FF70(void *arg0, s32 *arg1, s32 arg2) {
    void *temp_4;
    void *temp_4_2;

    switch (arg2) {                                 /* irregular */
    case 1:
        temp_4 = &func_0037C1A0 + 0x160;
        *arg1 = M2C_FIELD(&func_00330398, s32 *, 0x388);
        M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($a2) */);
        M2C_ERROR(/* unknown instruction: ldr $v0, ($a2) */);
        M2C_ERROR(/* unknown instruction: ldl $v1, 0xf($a2) */);
        M2C_ERROR(/* unknown instruction: ldr $v1, 0x8($a2) */);
        M2C_ERROR(/* unknown instruction: sdl $v0, 0x7($a3) */);
        M2C_ERROR(/* unknown instruction: sdr $v0, ($a3) */);
        M2C_ERROR(/* unknown instruction: sdl $v1, 0xf($a3) */);
        M2C_ERROR(/* unknown instruction: sdr $v1, 0x8($a3) */);
        M2C_FIELD(arg0, M2C_UNK *, 0x10) = M2C_UNALIGNED32(M2C_FIELD(temp_4, M2C_UNK *, 0x10));
        M2C_FIELD(arg0, s8 *, 0x14) = (s8) M2C_FIELD(temp_4, s8 *, 0x14);
        M2C_FIELD(arg0, s8 *, 0x15) = (s8) M2C_FIELD(temp_4, s8 *, 0x15);
        M2C_FIELD(arg0, s8 *, 0x16) = (s8) M2C_FIELD(temp_4, s8 *, 0x16);
        return;
    case 2:
        temp_4_2 = &func_0037C308 + 0x10;
        *arg1 = M2C_FIELD(&func_00330398, s32 *, 0x38C);
        M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($a2) */);
        M2C_ERROR(/* unknown instruction: ldr $v0, ($a2) */);
        M2C_ERROR(/* unknown instruction: ldl $v1, 0xf($a2) */);
        M2C_ERROR(/* unknown instruction: ldr $v1, 0x8($a2) */);
        M2C_ERROR(/* unknown instruction: sdl $v0, 0x7($a3) */);
        M2C_ERROR(/* unknown instruction: sdr $v0, ($a3) */);
        M2C_ERROR(/* unknown instruction: sdl $v1, 0xf($a3) */);
        M2C_ERROR(/* unknown instruction: sdr $v1, 0x8($a3) */);
        M2C_FIELD(arg0, M2C_UNK *, 0x10) = M2C_UNALIGNED32(M2C_FIELD(temp_4_2, M2C_UNK *, 0x10));
        M2C_FIELD(arg0, s8 *, 0x14) = (s8) M2C_FIELD(temp_4_2, s8 *, 0x14);
        M2C_FIELD(arg0, s8 *, 0x15) = (s8) M2C_FIELD(temp_4_2, s8 *, 0x15);
        M2C_FIELD(arg0, s8 *, 0x16) = (s8) M2C_FIELD(temp_4_2, s8 *, 0x16);
        return;
    case 3:
        *arg1 = M2C_FIELD(&func_00330398, s32 *, 0x390);
        M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($a2) */);
        M2C_ERROR(/* unknown instruction: ldr $v0, ($a2) */);
        M2C_ERROR(/* unknown instruction: ldl $v1, 0xf($a2) */);
        M2C_ERROR(/* unknown instruction: ldr $v1, 0x8($a2) */);
        M2C_ERROR(/* unknown instruction: ldl $a1, 0x17($a2) */);
        M2C_ERROR(/* unknown instruction: ldr $a1, 0x10($a2) */);
        M2C_ERROR(/* unknown instruction: sdl $v0, 0x7($a3) */);
        M2C_ERROR(/* unknown instruction: sdr $v0, ($a3) */);
        M2C_ERROR(/* unknown instruction: sdl $v1, 0xf($a3) */);
        M2C_ERROR(/* unknown instruction: sdr $v1, 0x8($a3) */);
        M2C_ERROR(/* unknown instruction: sdl $a1, 0x17($a3) */);
        M2C_ERROR(/* unknown instruction: sdr $a1, 0x10($a3) */);
        M2C_FIELD(arg0, s8 *, 0x18) = (s8) M2C_FIELD((&func_0037C308 + 0x28), s8 *, 0x18);
        return;
    }
}

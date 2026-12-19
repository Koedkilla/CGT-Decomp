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

M2C_UNK func_001153E0(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_0019C8DC(M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK D_F967F0;

void func_00113798(void *arg0, s32 arg1, s16 arg2, s16 arg3, s16 arg4) {
    s32 temp_3;

    M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($a0) */);
    M2C_ERROR(/* unknown instruction: ldr $v0, ($a0) */);
    M2C_ERROR(/* unknown instruction: ldl $v1, 0xf($a0) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, 0x8($a0) */);
    M2C_ERROR(/* unknown instruction: ldl $a1, 0x17($a0) */);
    M2C_ERROR(/* unknown instruction: ldr $a1, 0x10($a0) */);
    M2C_ERROR(/* unknown instruction: sdl $v0, 0x7($a2) */);
    M2C_ERROR(/* unknown instruction: sdr $v0, ($a2) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0xf($a2) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, 0x8($a2) */);
    M2C_ERROR(/* unknown instruction: sdl $a1, 0x17($a2) */);
    M2C_ERROR(/* unknown instruction: sdr $a1, 0x10($a2) */);
    *(s32 *)0xF90018 = M2C_FIELD(arg0, s32 *, 0x18);
    func_0019C8DC(&D_F967F0, 0, 0x12C, arg3 << 0x10, arg4 << 0x10);
    temp_3 = *(s32 *)0xF96940;
    M2C_FIELD(&D_F967F0, s32 *, 0xBC) = temp_3;
    if (temp_3 == 0) {
        M2C_FIELD(&D_F967F0, s32 *, 0xBC) = 1;
    }
    M2C_FIELD(&D_F967F0, s32 *, 0x104) = (s32) *(s32 *)0xF90014;
    M2C_FIELD(&D_F967F0, s16 *, 0xC2) = arg2;
    M2C_FIELD(&D_F967F0, s16 *, 0xC4) = arg3;
    M2C_FIELD(&D_F967F0, s16 *, 0xC6) = arg4;
    M2C_FIELD(&D_F967F0, s16 *, 0xD2) = 1;
    M2C_FIELD(&D_F967F0, s32 *, 0x108) = (s32) *(s32 *)0xF90018;
    M2C_FIELD(&D_F967F0, s16 *, 0xD4) = 0;
    func_001153E0(&D_F967F0 + 0xC2, arg1, 1);
}

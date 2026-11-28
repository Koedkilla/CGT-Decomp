/* machine draft (m2c), tried by autopilot */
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

M2C_UNK func_003D0538(s32, M2C_UNK);                /* extern */
extern void *D_00563EB0;

void *func_0026D778(void *arg0, s32 arg1) {
    s32 temp_18;

    M2C_FIELD(arg0, f32 *, 0xC8) = (f32) M2C_ERROR(/* Read from unset register $f1 */);
    temp_18 = M2C_FIELD(D_00563EB0, s32 *, 8);
    M2C_FIELD(D_00563EB0, s32 *, 8) = 0;
    M2C_ERROR(/* unknown instruction: ldl $v1, 0x13($v0) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, 0xc($v0) */);
    M2C_ERROR(/* unknown instruction: ldl $a2, 0x1b($v0) */);
    M2C_ERROR(/* unknown instruction: ldr $a2, 0x14($v0) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0x7($sp) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, ($sp) */);
    M2C_ERROR(/* unknown instruction: sdl $a2, 0xf($sp) */);
    M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($sp) */);
    M2C_ERROR(/* unknown instruction: ldr $v0, ($sp) */);
    M2C_ERROR(/* unknown instruction: ldl $v1, 0xf($sp) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, 0x8($sp) */);
    M2C_ERROR(/* unknown instruction: sdl $v0, 0x12f($s1) */);
    M2C_ERROR(/* unknown instruction: sdr $v0, 0x128($s1) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0x137($s1) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, 0x130($s1) */);
    M2C_FIELD(D_00563EB0, f32 *, 0x18) = 1.0f;
    func_003D0538(arg1 & 0xFF, M2C_ERROR(/* unknown instruction: sdr $a2, 0x8($sp) */));
    M2C_FIELD(D_00563EB0, s32 *, 8) = temp_18;
    M2C_ERROR(/* unknown instruction: ldl $a4, 0x12f($s1) */);
    M2C_ERROR(/* unknown instruction: ldr $a4, 0x128($s1) */);
    M2C_ERROR(/* unknown instruction: ldl $v0, 0x137($s1) */);
    M2C_ERROR(/* unknown instruction: ldr $v0, 0x130($s1) */);
    M2C_ERROR(/* unknown instruction: sdl $a4, 0x17($sp) */);
    M2C_ERROR(/* unknown instruction: sdr $a4, 0x10($sp) */);
    M2C_ERROR(/* unknown instruction: sdl $v0, 0x1f($sp) */);
    M2C_ERROR(/* unknown instruction: sdr $v0, 0x18($sp) */);
    M2C_ERROR(/* unknown instruction: ldl $a1, 0x13($v0) */);
    M2C_ERROR(/* unknown instruction: ldr $a1, 0xc($v0) */);
    M2C_ERROR(/* unknown instruction: ldl $a2, 0x1b($v0) */);
    M2C_ERROR(/* unknown instruction: ldr $a2, 0x14($v0) */);
    M2C_ERROR(/* unknown instruction: sdl $a1, 0x37($sp) */);
    M2C_ERROR(/* unknown instruction: sdr $a1, 0x30($sp) */);
    M2C_ERROR(/* unknown instruction: sdl $a2, 0x3f($sp) */);
    M2C_ERROR(/* unknown instruction: sdr $a2, 0x38($sp) */);
    M2C_ERROR(/* unknown instruction: ldl $v1, 0x17($sp) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, 0x10($sp) */);
    M2C_ERROR(/* unknown instruction: ldl $a0, 0x1f($sp) */);
    M2C_ERROR(/* unknown instruction: ldr $a0, 0x18($sp) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0x13($v0) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, 0xc($v0) */);
    M2C_ERROR(/* unknown instruction: sdl $a0, 0x1b($v0) */);
    M2C_ERROR(/* unknown instruction: sdr $a0, 0x14($v0) */);
    M2C_ERROR(/* unknown instruction: ldl $a3, 0x37($sp) */);
    M2C_ERROR(/* unknown instruction: ldr $a3, 0x30($sp) */);
    M2C_ERROR(/* unknown instruction: ldl $a4, 0x3f($sp) */);
    M2C_ERROR(/* unknown instruction: ldr $a4, 0x38($sp) */);
    M2C_ERROR(/* unknown instruction: sdl $a3, 0x7($sp) */);
    M2C_ERROR(/* unknown instruction: sdr $a3, ($sp) */);
    M2C_ERROR(/* unknown instruction: sdl $a4, 0xf($sp) */);
    M2C_ERROR(/* unknown instruction: sdr $a4, 0x8($sp) */);
    return D_00563EB0;
}

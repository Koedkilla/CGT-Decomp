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

M2C_UNK func_00296AA0(s16, s16, s32);               /* extern */
M2C_UNK func_0037C480(void *, M2C_UNK);             /* extern */
extern u8 D_005623E8;

void func_0037F958(s32 arg1, s32 arg2, void *arg3) {
    s16 temp_6;
    s32 var_2;

    temp_6 = arg2 & 0xFFFF;
    M2C_FIELD(arg3, s32 *, 0x6F0) = arg1;
    M2C_FIELD(arg3, s16 *, 0x6F8) = temp_6;
    func_00296AA0(temp_6, temp_6, arg1);
    M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($sp) */);
    M2C_ERROR(/* unknown instruction: ldr $v0, ($sp) */);
    M2C_ERROR(/* unknown instruction: ldl $v1, 0xf($sp) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, 0x8($sp) */);
    M2C_ERROR(/* unknown instruction: sdl $v0, 0x223b($a0) */);
    M2C_ERROR(/* unknown instruction: sdr $v0, 0x2234($a0) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0x2243($a0) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, 0x223c($a0) */);
    var_2 = (u8) D_005623E8 < 4U;
    if (var_2 != 0) {
        M2C_ERROR(/* unknown instruction: ldl $a3, 0x7($sp) */);
        M2C_ERROR(/* unknown instruction: ldr $a3, ($sp) */);
        M2C_ERROR(/* unknown instruction: ldl $v1, 0xf($sp) */);
        M2C_ERROR(/* unknown instruction: ldr $v1, 0x8($sp) */);
        M2C_ERROR(/* unknown instruction: sdl $a3, 0x27($v0) */);
        M2C_ERROR(/* unknown instruction: sdr $a3, 0x20($v0) */);
        M2C_ERROR(/* unknown instruction: sdl $v1, 0x2f($v0) */);
        M2C_ERROR(/* unknown instruction: sdr $v1, 0x28($v0) */);
        var_2 = (u8) D_005623E8 < 4U;
    }
    if (var_2 != 0) {
        M2C_ERROR(/* unknown instruction: ldl $a2, 0x7($sp) */);
        M2C_ERROR(/* unknown instruction: ldr $a2, ($sp) */);
        M2C_ERROR(/* unknown instruction: ldl $a3, 0xf($sp) */);
        M2C_ERROR(/* unknown instruction: ldr $a3, 0x8($sp) */);
        M2C_ERROR(/* unknown instruction: sdl $a2, 0x37($v0) */);
        M2C_ERROR(/* unknown instruction: sdr $a2, 0x30($v0) */);
        M2C_ERROR(/* unknown instruction: sdl $a3, 0x3f($v0) */);
        M2C_ERROR(/* unknown instruction: sdr $a3, 0x38($v0) */);
    }
    func_0037C480(arg3, 3);
}

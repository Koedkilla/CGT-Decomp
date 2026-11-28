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

M2C_UNK func_0036BC50(void *, M2C_UNK);             /* extern */
M2C_UNK func_0036DF68(s32, M2C_UNK);                /* extern */
M2C_UNK func_0036DF80(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_004C71CC(void *, s32, s8);             /* extern */
M2C_UNK func_004C7374(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_004C7E28(void *, s32, M2C_UNK);        /* extern */
extern M2C_UNK D_00646440;

void func_0036CAA0(void *arg0, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s8 temp_20;

    temp_20 = arg5 & 0xFF;
    M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($a1) */);
    M2C_ERROR(/* unknown instruction: ldr $v0, ($a1) */);
    M2C_ERROR(/* unknown instruction: ldl $v1, 0xf($a1) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, 0x8($a1) */);
    M2C_ERROR(/* unknown instruction: sdl $v0, 0x7($sp) */);
    M2C_ERROR(/* unknown instruction: sdr $v0, ($sp) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0xf($sp) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, 0x8($sp) */);
    M2C_ERROR(/* unknown instruction: ldl $v1, 0x7($sp) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, ($sp) */);
    M2C_ERROR(/* unknown instruction: ldl $a0, 0xf($sp) */);
    M2C_ERROR(/* unknown instruction: ldr $a0, 0x8($sp) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0x27($v0) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, 0x20($v0) */);
    M2C_ERROR(/* unknown instruction: sdl $a0, 0x2f($v0) */);
    M2C_ERROR(/* unknown instruction: sdr $a0, 0x28($v0) */);
    M2C_ERROR(/* unknown instruction: ldl $a3, 0x7($sp) */);
    M2C_ERROR(/* unknown instruction: ldr $a3, ($sp) */);
    M2C_ERROR(/* unknown instruction: ldl $a6, 0xf($sp) */);
    M2C_ERROR(/* unknown instruction: ldr $a6, 0x8($sp) */);
    M2C_ERROR(/* unknown instruction: sdl $a3, 0x37($v0) */);
    M2C_ERROR(/* unknown instruction: sdl $a6, 0x3f($v0) */);
    func_0036DF80(M2C_FIELD(arg0, void **, 0x11C) + 0x238, 0, M2C_ERROR(/* unknown instruction: sdr $a3, 0x30($v0) */), M2C_ERROR(/* unknown instruction: sdr $a6, 0x38($v0) */));
    func_0036DF68(M2C_FIELD(arg0, void **, 0x11C) + 0x238, 0);
    func_0036BC50(arg0, 4);
    M2C_FIELD(arg0, s32 *, 0x130) = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x11C), s32 *, 0x1C38);
    func_004C7374(&D_00646440, 0, 0x70);
    func_004C7E28(&D_00646440 + 8, arg2, 0x20);
    if ((((s64) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x11C), s64 *, 0x238) << 0x1F) >> 0x20) & 1) != 1) {
        M2C_FIELD(&D_00646440, s32 *, 0x6C) = arg3;
    }
    if (arg4 != 0) {
        func_004C71CC(&D_00646440 + 0x28, arg4, temp_20);
        M2C_FIELD(&D_00646440, s8 *, 0x68) = temp_20;
    }
}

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

M2C_UNK func_00367E68(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_004E7C38();                            /* extern */
M2C_UNK func_004F14A0(M2C_UNK, s8, M2C_UNK *, s8);  /* extern */
extern M2C_UNK D_00605A10;

void func_00368CE0(void) {
    M2C_ERROR(/* unknown instruction: ldl $v1, 0x7($a2) */);
    M2C_ERROR(/* unknown instruction: ldr $v1, ($a2) */);
    M2C_ERROR(/* unknown instruction: ldl $a0, 0xf($a2) */);
    M2C_ERROR(/* unknown instruction: ldr $a0, 0x8($a2) */);
    M2C_ERROR(/* unknown instruction: sdl $v1, 0x7($sp) */);
    M2C_ERROR(/* unknown instruction: sdr $v1, ($sp) */);
    M2C_ERROR(/* unknown instruction: sdl $a0, 0xf($sp) */);
    func_004F14A0(M2C_ERROR(/* unknown instruction: sdr $a0, 0x8($sp) */), M2C_FIELD(&D_00605A10, s8 *, 0x10), &D_00605A10, M2C_FIELD(&D_00605A10, s8 *, 0x10));
    func_004E7C38();
    func_00367E68(3, 0, 0, 0, 0, 0, 0);
    func_00367E68(4, 1, 0, 0, 0, 0, 0);
}

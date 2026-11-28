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

M2C_UNK func_0036DF10(s32);                         /* extern */
extern u8 D_005623E8;

void func_00371AD8(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x50C9) = (u8) (M2C_FIELD(arg0, u8 *, 0x50C9) | 8);
    D_005623E8 = arg1;
    func_0036DF10(arg0 + 0x238);
    M2C_FIELD(arg0, s32 *, 0x230) = 1;
    M2C_ERROR(/* unknown instruction: ldl $a3, 0x7($v0) */);
    M2C_ERROR(/* unknown instruction: ldr $a3, ($v0) */);
    M2C_ERROR(/* unknown instruction: ldl $a4, 0xf($v0) */);
    M2C_ERROR(/* unknown instruction: ldr $a4, 0x8($v0) */);
    M2C_ERROR(/* unknown instruction: sdl $a3, 0x27($v1) */);
    M2C_ERROR(/* unknown instruction: sdr $a3, 0x20($v1) */);
    M2C_ERROR(/* unknown instruction: sdl $a4, 0x2f($v1) */);
    M2C_ERROR(/* unknown instruction: sdr $a4, 0x28($v1) */);
    M2C_ERROR(/* unknown instruction: ldl $a3, 0x7($v0) */);
    M2C_ERROR(/* unknown instruction: ldr $a3, ($v0) */);
    M2C_ERROR(/* unknown instruction: ldl $a4, 0xf($v0) */);
    M2C_ERROR(/* unknown instruction: ldr $a4, 0x8($v0) */);
    M2C_ERROR(/* unknown instruction: sdl $a3, 0x37($v1) */);
    M2C_ERROR(/* unknown instruction: sdr $a3, 0x30($v1) */);
    M2C_ERROR(/* unknown instruction: sdl $a4, 0x3f($v1) */);
    M2C_ERROR(/* unknown instruction: sdr $a4, 0x38($v1) */);
    M2C_FIELD(arg0, s32 *, 0x234) = 1;
    M2C_FIELD(arg0, s32 *, 0x230) = 0;
}

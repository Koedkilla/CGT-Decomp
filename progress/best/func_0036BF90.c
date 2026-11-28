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

s8 func_0036DC50(s32, M2C_UNK *, M2C_UNK, M2C_UNK, void *, M2C_UNK); /* extern */
s32 func_0036DFF8(s32, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK func_0036E068(s32, s32);                    /* extern */
M2C_UNK func_00372660(s32, M2C_UNK, s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK func_0036BC80;

void func_0036BF90(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_2;

    temp_2 = func_0036DFF8(M2C_FIELD(arg0, s32 *, 0x11C) + 0x238, 0, 0xFF);
    M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($s3) */);
    M2C_ERROR(/* unknown instruction: ldr $v0, ($s3) */);
    M2C_ERROR(/* unknown instruction: sdl $v0, 0xf($s0) */);
    M2C_ERROR(/* unknown instruction: sdr $v0, 0x8($s0) */);
    func_00372660(M2C_FIELD(arg0, s32 *, 0x11C), 0xFE, temp_2, 0x10, 0, 0, 0);
    func_0036E068(M2C_FIELD(arg0, s32 *, 0x11C) + 0x238, temp_2);
    if (arg2 == 0) {
        M2C_FIELD(arg0, s32 *, 0) = 1;
        M2C_ERROR(/* unknown instruction: ldl $a2, 0x7($s3) */);
        M2C_ERROR(/* unknown instruction: ldr $a2, ($s3) */);
        M2C_ERROR(/* unknown instruction: sdl $a2, 0x12e($s2) */);
        M2C_ERROR(/* unknown instruction: sdr $a2, 0x127($s2) */);
        M2C_FIELD(arg0, s8 *, 0x134) = func_0036DC50(M2C_FIELD(arg0, s32 *, 0x11C) + 0x238, &func_0036BC80, 0x1388, -0x64, arg0, 0);
    }
}

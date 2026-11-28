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

M2C_UNK func_0011BB50(s32, s32, M2C_UNK);           /* extern */
s32 func_001A92F0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK D_F45740;

s32 func_0011C4E8(s32 arg0, s32 arg1, void *arg2) {
    *(s32 *)0xF40004 = arg0;
    *(s32 *)0xF45980 = 0xB;
    *(s32 *)0xF40008 = arg1;
    M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($a2) */);
    M2C_ERROR(/* unknown instruction: ldr $v0, ($a2) */);
    M2C_ERROR(/* unknown instruction: sdl $v0, 0x13($s0) */);
    M2C_ERROR(/* unknown instruction: sdr $v0, 0xc($s0) */);
    *(s32 *)0xF40014 = M2C_UNALIGNED32(M2C_FIELD(arg2, M2C_UNK *, 8));
    if (func_001A92F0(&D_F45740, 1, 0, 0xF40000, 0x80, 0xF40000, 0x80, 0, 0) >= 0) {
        if (*(s32 *)0xF4001C == 1) {
            func_0011BB50(arg0, arg1, 2);
        }
        return *(s32 *)0xF4001C;
    }
    return 0;
}

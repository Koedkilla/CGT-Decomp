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

void func_0050F7D0(s32 arg0, void *arg1, void *arg2) {
    if ((arg0 != 0) && (arg1 != NULL)) {
        M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($a2) */);
        M2C_ERROR(/* unknown instruction: ldr $v0, ($a2) */);
        M2C_ERROR(/* unknown instruction: sdl $v0, 0x61($a1) */);
        M2C_ERROR(/* unknown instruction: sdr $v0, 0x5a($a1) */);
        M2C_FIELD(arg1, s16 *, 0x62) = (s16) M2C_FIELD(arg2, s16 *, 8);
        M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) | 0x20);
    }
}

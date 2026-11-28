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

void func_0050FFB0(s32 arg0, void *arg1, s32 arg2, s16 arg3, void *arg4) {
    s16 var_7;

    var_7 = arg3;
    if ((arg0 != 0) && (arg1 != NULL)) {
        if (arg2 != 0) {
            M2C_FIELD(arg1, s32 *, 0x4C) = arg2;
        }
        if (arg4 != NULL) {
            M2C_ERROR(/* unknown instruction: ldl $v1, 0x7($a4) */);
            M2C_ERROR(/* unknown instruction: ldr $v1, ($a4) */);
            M2C_ERROR(/* unknown instruction: sdl $v1, 0x57($a1) */);
            M2C_ERROR(/* unknown instruction: sdr $v1, 0x50($a1) */);
            M2C_FIELD(arg1, s16 *, 0x58) = (s16) M2C_FIELD(arg4, s16 *, 8);
            var_7 = (var_7 == 0) ? 1 : var_7;
        }
        M2C_FIELD(arg1, s16 *, 0x16) = var_7;
        M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) | 0x10);
    }
}

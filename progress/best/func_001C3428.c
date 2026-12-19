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

M2C_UNK func_0038EF68(s32, void *, s32, void *);    /* extern */

s32 func_001C3428(void *arg0, s32 arg1, void *arg2, s32 arg3, void *arg4) {
    f32 temp_f0;
    f32 temp_f2;

    if (M2C_FIELD(arg0, u16 *, 0xF28) & 0x200) {
        return 1;
    }
    if (arg1 != 0) {
        func_0038EF68(arg1, arg2, arg3, arg4);
        temp_f2 = M2C_FIELD(arg2, f32 *, 4) - M2C_FIELD(arg4, f32 *, 4);
        temp_f0 = M2C_FIELD(arg2, f32 *, 0) - M2C_FIELD(arg4, f32 *, 0);
        if (((temp_f0 * temp_f0) + (temp_f2 * temp_f2)) > 14400.002f) {
            M2C_ERROR(/* unknown instruction: ldl $v1, 0x7($s1) */);
            M2C_ERROR(/* unknown instruction: ldr $v1, ($s1) */);
            M2C_ERROR(/* unknown instruction: sdl $v1, 0x7($s2) */);
            M2C_ERROR(/* unknown instruction: sdr $v1, ($s2) */);
            return 1;
        }
    }
    return 0;
}

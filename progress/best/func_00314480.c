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

f32 func_004BD998(M2C_UNK);                         /* extern */

s32 func_00314480(void *arg0, s32 arg1) {
    f32 temp_f20;

    temp_f20 = func_004BD998(0x3F800000);
    if ((temp_f20 + func_004BD998(0x3F800000)) > 1.0f) {

    }
    M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($sp) */);
    M2C_ERROR(/* unknown instruction: ldr $v0, ($sp) */);
    M2C_ERROR(/* unknown instruction: sdl $v0, 0x7($s1) */);
    return M2C_ERROR(/* unknown instruction: sdr $v0, ($s1) */);
}

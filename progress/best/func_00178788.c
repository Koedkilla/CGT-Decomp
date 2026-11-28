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

s32 func_0036DFF8(s32, M2C_UNK, u8, void *);        /* extern */
extern u8 D_005623E8;
extern void *D_005627C8;
extern M2C_UNK D_006294E0;

s32 func_00178788(void) {
    M2C_UNK *var_4;
    s32 temp_2;
    s32 var_3;
    void *temp_2_2;

    temp_2 = func_0036DFF8(M2C_FIELD(D_005627C8, s32 *, 0xB8) + 0x238, 0x25, D_005623E8, D_005627C8);
    var_3 = temp_2 + 8;
    var_4 = &D_006294E0;
    temp_2_2 = &D_006294E0 + 0x60;
    if ((var_3 | (s32) &D_006294E0) & 7) {
        do {
            M2C_ERROR(/* unknown instruction: ldl $a2, 0x7($a0) */);
            M2C_ERROR(/* unknown instruction: ldr $a2, ($a0) */);
            M2C_ERROR(/* unknown instruction: ldl $a3, 0xf($a0) */);
            M2C_ERROR(/* unknown instruction: ldr $a3, 0x8($a0) */);
            M2C_ERROR(/* unknown instruction: ldl $a4, 0x17($a0) */);
            M2C_ERROR(/* unknown instruction: ldr $a4, 0x10($a0) */);
            M2C_ERROR(/* unknown instruction: ldl $a5, 0x1f($a0) */);
            M2C_ERROR(/* unknown instruction: ldr $a5, 0x18($a0) */);
            M2C_ERROR(/* unknown instruction: sdl $a2, 0x7($v1) */);
            M2C_ERROR(/* unknown instruction: sdr $a2, ($v1) */);
            M2C_ERROR(/* unknown instruction: sdl $a3, 0xf($v1) */);
            M2C_ERROR(/* unknown instruction: sdr $a3, 0x8($v1) */);
            M2C_ERROR(/* unknown instruction: sdl $a4, 0x17($v1) */);
            M2C_ERROR(/* unknown instruction: sdr $a4, 0x10($v1) */);
            M2C_ERROR(/* unknown instruction: sdl $a5, 0x1f($v1) */);
            M2C_ERROR(/* unknown instruction: sdr $a5, 0x18($v1) */);
            var_4 += 0x20;
        } while (var_4 != temp_2_2);
    } else {
        do {
            M2C_FIELD(var_3, s64 *, 0) = (s64) M2C_FIELD(var_4, s64 *, 0);
            M2C_FIELD(var_3, s64 *, 8) = (s64) M2C_FIELD(var_4, s64 *, 8);
            M2C_FIELD(var_3, s64 *, 0x10) = (s64) M2C_FIELD(var_4, s64 *, 0x10);
            M2C_FIELD(var_3, s64 *, 0x18) = (s64) M2C_FIELD(var_4, s64 *, 0x18);
            var_4 += 0x20;
            var_3 += 0x20;
        } while (var_4 != temp_2_2);
    }
    M2C_ERROR(/* unknown instruction: ldl $a1, 0x7($a0) */);
    M2C_ERROR(/* unknown instruction: ldr $a1, ($a0) */);
    M2C_ERROR(/* unknown instruction: ldl $a2, 0xf($a0) */);
    M2C_ERROR(/* unknown instruction: ldr $a2, 0x8($a0) */);
    M2C_ERROR(/* unknown instruction: sdl $a1, 0x7($v1) */);
    M2C_ERROR(/* unknown instruction: sdr $a1, ($v1) */);
    M2C_ERROR(/* unknown instruction: sdl $a2, 0xf($v1) */);
    M2C_ERROR(/* unknown instruction: sdr $a2, 0x8($v1) */);
    return temp_2;
}

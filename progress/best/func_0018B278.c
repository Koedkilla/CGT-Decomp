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

M2C_UNK func_0016BC30(s32, s32, s32, s32, s32, s32, s32); /* extern */
f32 func_0016C5A0(s32);                             /* extern */
f32 func_0016C618(s32);                             /* extern */

void func_0018B278(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 sp0;
    s32 temp_10;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_21;
    s32 var_16;
    s32 var_17;
    s32 var_19;
    s32 var_20;

    sp0 = arg4;
    if (arg1 != 1) {
        var_20 = 0x8000;
        switch (arg1) {                             /* irregular */
        case 3:
            var_20 = 0;
            break;
        case 2:
            var_20 = 0x4000;
            break;
        }
    } else {
        var_20 = -0x4000;
    }
    temp_21 = arg0 + 0x5C0;
    func_0016BC30(M2C_FIELD(arg0, s32 *, 0x5AC), M2C_FIELD(arg0, s32 *, 0x5B0), temp_21, M2C_FIELD(arg0, s32 *, 0x618), arg2, arg3, arg6);
    M2C_ERROR(/* unknown instruction: ldl $v0, -0x19($s1) */);
    M2C_ERROR(/* unknown instruction: ldr $v0, -0x20($s1) */);
    M2C_ERROR(/* unknown instruction: sdl $v0, 0x7($s1) */);
    M2C_ERROR(/* unknown instruction: sdr $v0, ($s1) */);
    var_19 = 0;
    M2C_ERROR(/* unknown instruction: ldl $v0, -0x19($s1) */);
    M2C_ERROR(/* unknown instruction: ldr $v0, -0x20($s1) */);
    M2C_ERROR(/* unknown instruction: sdl $v0, 0x7($s1) */);
    M2C_ERROR(/* unknown instruction: sdr $v0, ($s1) */);
    M2C_ERROR(/* unknown instruction: ldl $v0, -0x19($s1) */);
    M2C_ERROR(/* unknown instruction: ldr $v0, -0x20($s1) */);
    M2C_ERROR(/* unknown instruction: sdl $v0, 0x7($s1) */);
    M2C_ERROR(/* unknown instruction: sdr $v0, ($s1) */);
    var_17 = arg6 + 0x20 + 0x20 + 0x20 + 0x20;
    var_16 = 0 << 0xE;
    do {
        var_19 += 1;
        temp_16 = var_20 + (var_16 / 7);
        temp_16_2 = arg2 + M2C_BITWISE(s32, func_0016C618(temp_16));
        temp_10 = var_17;
        var_17 += 0x20;
        func_0016BC30(M2C_FIELD(arg0, s32 *, 0x5AC), M2C_FIELD(arg0, s32 *, 0x5B0), temp_21, M2C_FIELD(arg0, s32 *, 0x618), temp_16_2, arg3 + M2C_BITWISE(s32, func_0016C5A0(temp_16)), temp_10);
        var_16 = var_19 << 0xE;
    } while (var_19 < 8);
}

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

void func_0018B0E8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 temp_16;
    s32 temp_17;
    s32 temp_19;
    s32 temp_20;
    s32 var_16;
    s32 var_17;
    s32 var_19;
    s32 var_2;

    if (arg1 != 1) {
        var_17 = -1;
        switch (arg1) {                             /* irregular */
        case 3:
            var_17 = 1;
            var_16 = 1;
            break;
        case 2:
            var_16 = 1;
            break;
        }
    } else {
        var_17 = 1;
        var_16 = -1;
    }
    temp_20 = arg0 + 0x5C0;
    func_0016BC30(M2C_FIELD(arg0, s32 *, 0x5AC), M2C_FIELD(arg0, s32 *, 0x5B0), temp_20, M2C_FIELD(arg0, s32 *, 0x618), arg2, arg3, arg6);
    var_19 = arg6 + 0x20;
    var_2 = 7;
    do {
        M2C_ERROR(/* unknown instruction: ldl $v1, -0x19($s3) */);
        M2C_ERROR(/* unknown instruction: ldr $v1, -0x20($s3) */);
        M2C_ERROR(/* unknown instruction: sdl $v1, 0x7($s3) */);
        M2C_ERROR(/* unknown instruction: sdr $v1, ($s3) */);
        var_2 -= 1;
        var_19 += 0x20;
    } while (var_2 >= 0);
    temp_19 = var_19 + 0x20;
    temp_16 = (var_16 * arg5) + arg3;
    temp_17 = (var_17 * arg4) + arg2;
    func_0016BC30(M2C_FIELD(arg0, s32 *, 0x5AC), M2C_FIELD(arg0, s32 *, 0x5B0), temp_20, M2C_FIELD(arg0, s32 *, 0x618), arg2, temp_16, var_19);
    func_0016BC30(M2C_FIELD(arg0, s32 *, 0x5AC), M2C_FIELD(arg0, s32 *, 0x5B0), temp_20, M2C_FIELD(arg0, s32 *, 0x618), temp_17, temp_16, temp_19);
    func_0016BC30(M2C_FIELD(arg0, s32 *, 0x5AC), M2C_FIELD(arg0, s32 *, 0x5B0), temp_20, M2C_FIELD(arg0, s32 *, 0x618), temp_17, arg3, temp_19 + 0x20);
}

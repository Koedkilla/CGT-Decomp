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

M2C_UNK func_003570B8(s32);                         /* extern */
s32 *func_004BD800(s32, M2C_UNK);                   /* extern */
extern M2C_UNK D_00604E90;

void *func_00357158(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 *temp_2;
    s32 temp_19;
    s32 var_17;
    s32 var_18;
    s32 var_3;
    u32 var_4;

    var_18 = arg6 - 1;
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 8) = arg3;
    M2C_FIELD(arg0, s32 *, 0xC) = arg4;
    M2C_FIELD(arg0, s32 *, 0x10) = arg5;
    M2C_FIELD(arg0, s32 *, 0x844) = 0x80FFFFFF;
    temp_2 = func_004BD800((arg6 * 0x14) + 0x10, 0x4B);
    temp_19 = temp_2 + 0x10;
    *temp_2 = arg6;
    var_17 = temp_19;
    if (arg6 != 0) {
        do {
            var_18 -= 1;
            func_003570B8(var_17);
            var_17 += 0x14;
        } while (var_18 != -1);
    }
    M2C_FIELD(arg0, s32 *, 0x14) = temp_19;
    var_4 = 0;
    M2C_FIELD(arg0, s32 *, 0x814) = 0;
    var_3 = 0;
    M2C_FIELD(arg0, s32 *, 0x818) = 0;
    do {
        var_4 += 1;
        M2C_FIELD((arg0 + var_3), s8 *, 0x18) = 0;
        var_3 += 0xFF;
    } while (var_4 < 8U);
    M2C_FIELD(arg0, s32 *, 0x810) = 0;
    M2C_ERROR(/* unknown instruction: ldl $a4, 0x7($a7) */);
    M2C_ERROR(/* unknown instruction: ldr $a4, ($a7) */);
    M2C_ERROR(/* unknown instruction: ldl $a5, 0xf($a7) */);
    M2C_ERROR(/* unknown instruction: ldr $a5, 0x8($a7) */);
    M2C_ERROR(/* unknown instruction: sdl $a4, 0x11e($s0) */);
    M2C_ERROR(/* unknown instruction: sdr $a4, 0x117($s0) */);
    M2C_ERROR(/* unknown instruction: sdl $a5, 0x126($s0) */);
    M2C_ERROR(/* unknown instruction: sdr $a5, 0x11f($s0) */);
    M2C_FIELD(arg0, s8 *, 0x127) = (s8) M2C_FIELD(&D_00604E90, s8 *, 0x10);
    M2C_FIELD(arg0, s8 *, 0x128) = (s8) M2C_FIELD(&D_00604E90, s8 *, 0x11);
    M2C_FIELD(arg0, s32 *, 0x81C) = arg6;
    M2C_FIELD(arg0, s32 *, 0x828) = 0x270;
    M2C_FIELD(arg0, s32 *, 0x834) = 8;
    M2C_FIELD(arg0, s32 *, 0x838) = 0x30;
    M2C_FIELD(arg0, s32 *, 0x83C) = 0xA;
    M2C_FIELD(arg0, s32 *, 0x848) = 1;
    M2C_FIELD(arg0, s32 *, 0x820) = 0;
    M2C_FIELD(arg0, s32 *, 0x840) = 0;
    M2C_FIELD(arg0, s32 *, 0x84C) = 0;
    return arg0;
}

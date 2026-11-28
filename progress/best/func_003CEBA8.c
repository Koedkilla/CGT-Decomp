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

M2C_UNK func_004C7374(s32, M2C_UNK, M2C_UNK);       /* extern */

s32 func_003CEBA8(s32 arg0) {
    f32 *temp_6;
    f32 *var_7;
    f32 *var_9;
    f32 var_f0;
    f32 var_f0_2;
    s32 *var_8;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_4;

    var_2 = 3;
    do {
        var_2 -= 1;
    } while (var_2 != -1);
    var_2_2 = 3;
    do {
        var_2_2 -= 1;
    } while (var_2_2 != -1);
    var_2_3 = 0;
    do {
        var_2_3 -= 1;
    } while (var_2_3 != -1);
    var_2_4 = 0;
    do {
        var_2_4 -= 1;
    } while (var_2_4 != -1);
    func_004C7374(arg0, 0, 0x150);
    var_9 = arg0 + 0x138;
    var_8 = arg0 + 0x130;
    var_7 = arg0 + 0x140;
    var_4 = 0;
    do {
        if (var_4 >= 0) {
            var_f0 = (f32) var_4;
        } else {
            var_f0 = 2.0f * (f32) ((var_4 & 1) | ((u32) var_4 >> 1));
        }
        temp_6 = var_9;
        *var_7 = 35.0f - (var_f0 * 15.0f);
        *var_8 = 0;
        if (var_4 >= 0) {
            var_f0_2 = (f32) var_4;
        } else {
            var_f0_2 = 2.0f * (f32) ((var_4 & 1) | ((u32) var_4 >> 1));
        }
        var_4 += 1;
        var_9 += 4;
        var_8 += 4;
        var_7 += 4;
        *temp_6 = (var_f0_2 * 150.0f) + 100.0f;
        M2C_ERROR(/* unknown instruction: ldl $v1, 0x7($sp) */);
        M2C_ERROR(/* unknown instruction: ldr $v1, ($sp) */);
        M2C_ERROR(/* unknown instruction: sdl $v1, 0x117($a1) */);
        M2C_ERROR(/* unknown instruction: sdr $v1, 0x110($a1) */);
        M2C_ERROR(/* unknown instruction: ldl $v1, 0x7($sp) */);
        M2C_ERROR(/* unknown instruction: ldr $v1, ($sp) */);
        M2C_ERROR(/* unknown instruction: sdl $v1, 0x127($a1) */);
        M2C_ERROR(/* unknown instruction: sdr $v1, 0x120($a1) */);
    } while ((u32) var_4 < 2U);
    return arg0;
}

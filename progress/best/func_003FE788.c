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

s32 func_004BD7E0(M2C_UNK, M2C_UNK);                /* extern */
void *func_0054D290(s32, M2C_UNK);                  /* extern */
M2C_UNK func_0054D300(void *, void *);              /* extern */

s32 func_003FE788(void *arg0, s32 arg1) {
    s32 temp_2_3;
    s32 temp_2_4;
    s32 var_3;
    s32 var_4;
    s32 var_5;
    void *temp_2;
    void *temp_2_2;

    if (M2C_FIELD(arg0, void **, 4) == NULL) {
        temp_2 = func_0054D290(func_004BD7E0(0xC, 0x27), 1);
        M2C_FIELD(arg0, void **, 4) = temp_2;
        var_4 = M2C_FIELD(temp_2, s32 *, 8);
    } else {
        temp_2_2 = func_0054D290(func_004BD7E0(0xC, 0x27), 1);
        func_0054D300(temp_2_2, M2C_FIELD(arg0, void **, 4));
        var_4 = M2C_FIELD(temp_2_2, s32 *, 8);
    }
    var_5 = arg1;
    var_3 = var_4;
    if ((var_5 | var_4) & 7) {
        temp_2_3 = var_5 + 0xA0;
        do {
            M2C_ERROR(/* unknown instruction: ldl $a2, 0x7($a1) */);
            M2C_ERROR(/* unknown instruction: ldr $a2, ($a1) */);
            M2C_ERROR(/* unknown instruction: ldl $a3, 0xf($a1) */);
            M2C_ERROR(/* unknown instruction: ldr $a3, 0x8($a1) */);
            M2C_ERROR(/* unknown instruction: ldl $a4, 0x17($a1) */);
            M2C_ERROR(/* unknown instruction: ldr $a4, 0x10($a1) */);
            M2C_ERROR(/* unknown instruction: ldl $a5, 0x1f($a1) */);
            M2C_ERROR(/* unknown instruction: ldr $a5, 0x18($a1) */);
            M2C_ERROR(/* unknown instruction: sdl $a2, 0x7($v1) */);
            M2C_ERROR(/* unknown instruction: sdr $a2, ($v1) */);
            M2C_ERROR(/* unknown instruction: sdl $a3, 0xf($v1) */);
            M2C_ERROR(/* unknown instruction: sdr $a3, 0x8($v1) */);
            M2C_ERROR(/* unknown instruction: sdl $a4, 0x17($v1) */);
            M2C_ERROR(/* unknown instruction: sdr $a4, 0x10($v1) */);
            M2C_ERROR(/* unknown instruction: sdl $a5, 0x1f($v1) */);
            M2C_ERROR(/* unknown instruction: sdr $a5, 0x18($v1) */);
            var_5 += 0x20;
        } while (var_5 != temp_2_3);
    } else {
        temp_2_4 = var_5 + 0xA0;
        do {
            M2C_FIELD(var_3, s64 *, 0) = (s64) M2C_FIELD(var_5, s64 *, 0);
            M2C_FIELD(var_3, s64 *, 8) = (s64) M2C_FIELD(var_5, s64 *, 8);
            M2C_FIELD(var_3, s64 *, 0x10) = (s64) M2C_FIELD(var_5, s64 *, 0x10);
            M2C_FIELD(var_3, s64 *, 0x18) = (s64) M2C_FIELD(var_5, s64 *, 0x18);
            var_5 += 0x20;
            var_3 += 0x20;
        } while (var_5 != temp_2_4);
    }
    M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($a1) */);
    M2C_ERROR(/* unknown instruction: ldr $v0, ($a1) */);
    M2C_ERROR(/* unknown instruction: ldl $a2, 0xf($a1) */);
    M2C_ERROR(/* unknown instruction: ldr $a2, 0x8($a1) */);
    M2C_ERROR(/* unknown instruction: ldl $a3, 0x17($a1) */);
    M2C_ERROR(/* unknown instruction: ldr $a3, 0x10($a1) */);
    M2C_ERROR(/* unknown instruction: sdl $v0, 0x7($v1) */);
    M2C_ERROR(/* unknown instruction: sdr $v0, ($v1) */);
    M2C_ERROR(/* unknown instruction: sdl $a2, 0xf($v1) */);
    M2C_ERROR(/* unknown instruction: sdr $a2, 0x8($v1) */);
    M2C_ERROR(/* unknown instruction: sdl $a3, 0x17($v1) */);
    M2C_ERROR(/* unknown instruction: sdr $a3, 0x10($v1) */);
    M2C_FIELD(arg0, s32 *, 0x18) = 1;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + 1);
    return var_4;
}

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

M2C_UNK func_004D5B78(void *, s32);                 /* extern */
s32 func_004DC3F0();                                /* extern */
M2C_UNK func_004DC440();                            /* extern */
extern M2C_UNK D_007FC290;

void *func_004E5608(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_19;
    s32 temp_3;
    s32 var_17;
    s32 var_6;
    void *temp_16;
    void *temp_2;
    void *var_2;
    void *var_3;

    temp_19 = func_004DC3F0();
    temp_16 = *((arg1 * 0x1C) + (arg0 * 0x70) + &D_007FC290);
    func_004D5B78(temp_16, temp_16 + 0xFF);
    temp_3 = M2C_FIELD(temp_16, s32 *, 0x58) < M2C_FIELD(temp_16, s32 *, 0xD8);
    if (arg2 != 0) {
        var_17 = temp_3 << 7;
        var_6 = arg2;
        var_3 = var_17 + temp_16;
        temp_2 = var_3 + 0x80;
        if (((s32) var_3 | var_6) & 7) {
            do {
                M2C_ERROR(/* unknown instruction: ldl $a0, 0x7($v1) */);
                M2C_ERROR(/* unknown instruction: ldr $a0, ($v1) */);
                M2C_ERROR(/* unknown instruction: ldl $a1, 0xf($v1) */);
                M2C_ERROR(/* unknown instruction: ldr $a1, 0x8($v1) */);
                M2C_ERROR(/* unknown instruction: ldl $a3, 0x17($v1) */);
                M2C_ERROR(/* unknown instruction: ldr $a3, 0x10($v1) */);
                M2C_ERROR(/* unknown instruction: ldl $a4, 0x1f($v1) */);
                M2C_ERROR(/* unknown instruction: ldr $a4, 0x18($v1) */);
                M2C_ERROR(/* unknown instruction: sdl $a0, 0x7($a2) */);
                M2C_ERROR(/* unknown instruction: sdr $a0, ($a2) */);
                M2C_ERROR(/* unknown instruction: sdl $a1, 0xf($a2) */);
                M2C_ERROR(/* unknown instruction: sdr $a1, 0x8($a2) */);
                M2C_ERROR(/* unknown instruction: sdl $a3, 0x17($a2) */);
                M2C_ERROR(/* unknown instruction: sdr $a3, 0x10($a2) */);
                M2C_ERROR(/* unknown instruction: sdl $a4, 0x1f($a2) */);
                M2C_ERROR(/* unknown instruction: sdr $a4, 0x18($a2) */);
                var_3 += 0x20;
            } while (var_3 != temp_2);
        } else {
            do {
                M2C_FIELD(var_6, s64 *, 0) = (s64) M2C_FIELD(var_3, s64 *, 0);
                M2C_FIELD(var_6, s64 *, 8) = (s64) M2C_FIELD(var_3, s64 *, 8);
                M2C_FIELD(var_6, s64 *, 0x10) = (s64) M2C_FIELD(var_3, s64 *, 0x10);
                M2C_FIELD(var_6, s64 *, 0x18) = (s64) M2C_FIELD(var_3, s64 *, 0x18);
                var_3 += 0x20;
                var_6 += 0x20;
            } while (var_3 != temp_2);
        }
    } else {
        var_17 = temp_3 << 7;
    }
    var_2 = temp_16 + var_17;
    if (temp_19 == 1) {
        func_004DC440();
        var_2 = temp_16 + var_17;
    }
    return var_2;
}

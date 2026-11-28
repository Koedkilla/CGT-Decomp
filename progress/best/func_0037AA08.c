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

extern u8 D_00606E40;

s32 func_0037AA08(void *arg0, u32 arg1, s32 arg2) {
    u32 var_17;
    u32 var_19;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *var_2;
    void *var_4;

    var_17 = 0;
    var_19 = -1U;
    temp_3 = M2C_FIELD(arg0, void **, 0x214);
    M2C_FIELD(temp_3, M2C_UNK (**)(void *), 0x94)(arg0 + M2C_FIELD(temp_3, s16 *, 0x90));
    M2C_FIELD(arg0, s32 *, 0x2A4) = 3;
loop_2:
    if (var_17 < 8U) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x214);
        if (M2C_FIELD(temp_3_2, s32 (**)(void *, void *, void *), 0xE4)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0xE0), (var_17 * 0x70) + arg0 + 0x310, arg0 + 0x298) == 1) {
            var_19 = var_17;
        } else {
            var_17 = (var_17 + 1) & 0xFF;
            goto loop_2;
        }
    }
    if (var_19 != -1U) {
        if (arg1 != var_19) {
            if (arg2 == 1) {
                M2C_FIELD(arg0, u32 *, 0x2A0) = var_19;
                goto block_17;
            }
            goto block_16;
        }
        goto block_10;
    }
block_10:
    if (M2C_FIELD(((arg1 * 0x70) + arg0), s32 *, 0x310) == 0) {
        M2C_FIELD(arg0, u32 *, 0x2A0) = arg1;
        goto block_17;
    }
    if (arg2 != 0) {
        M2C_FIELD(arg0, u32 *, 0x2A0) = arg1;
block_17:
        var_4 = arg0 + 0x230;
        var_2 = (M2C_FIELD(arg0, u32 *, 0x2A0) * 0x70) + arg0 + 0x2A8;
        temp_3_3 = arg0 + 0x290;
        if (((s32) var_4 | (s32) var_2) & 7) {
            do {
                M2C_ERROR(/* unknown instruction: ldl $a2, 0x7($a0) */);
                M2C_ERROR(/* unknown instruction: ldr $a2, ($a0) */);
                M2C_ERROR(/* unknown instruction: ldl $a3, 0xf($a0) */);
                M2C_ERROR(/* unknown instruction: ldr $a3, 0x8($a0) */);
                M2C_ERROR(/* unknown instruction: ldl $a4, 0x17($a0) */);
                M2C_ERROR(/* unknown instruction: ldr $a4, 0x10($a0) */);
                M2C_ERROR(/* unknown instruction: ldl $a1, 0x1f($a0) */);
                M2C_ERROR(/* unknown instruction: ldr $a1, 0x18($a0) */);
                M2C_ERROR(/* unknown instruction: sdl $a2, 0x7($v0) */);
                M2C_ERROR(/* unknown instruction: sdr $a2, ($v0) */);
                M2C_ERROR(/* unknown instruction: sdl $a3, 0xf($v0) */);
                M2C_ERROR(/* unknown instruction: sdr $a3, 0x8($v0) */);
                M2C_ERROR(/* unknown instruction: sdl $a4, 0x17($v0) */);
                M2C_ERROR(/* unknown instruction: sdr $a4, 0x10($v0) */);
                M2C_ERROR(/* unknown instruction: sdl $a1, 0x1f($v0) */);
                M2C_ERROR(/* unknown instruction: sdr $a1, 0x18($v0) */);
                var_4 += 0x20;
            } while (var_4 != temp_3_3);
        } else {
            do {
                M2C_FIELD(var_2, s64 *, 0) = (s64) M2C_FIELD(var_4, s64 *, 0);
                M2C_FIELD(var_2, s64 *, 8) = (s64) M2C_FIELD(var_4, s64 *, 8);
                M2C_FIELD(var_2, s64 *, 0x10) = (s64) M2C_FIELD(var_4, s64 *, 0x10);
                M2C_FIELD(var_2, s64 *, 0x18) = (s64) M2C_FIELD(var_4, s64 *, 0x18);
                var_4 += 0x20;
                var_2 += 0x20;
            } while (var_4 != temp_3_3);
        }
        M2C_ERROR(/* unknown instruction: ldl $a2, 0x7($a0) */);
        M2C_ERROR(/* unknown instruction: ldr $a2, ($a0) */);
        M2C_ERROR(/* unknown instruction: ldl $a3, 0xf($a0) */);
        M2C_ERROR(/* unknown instruction: ldr $a3, 0x8($a0) */);
        M2C_ERROR(/* unknown instruction: sdl $a2, 0x7($v0) */);
        M2C_ERROR(/* unknown instruction: sdr $a2, ($v0) */);
        M2C_ERROR(/* unknown instruction: sdl $a3, 0xf($v0) */);
        M2C_ERROR(/* unknown instruction: sdr $a3, 0x8($v0) */);
        if (!(M2C_FIELD(arg0, u8 *, 0x29C) & 1)) {
            M2C_FIELD(((M2C_FIELD(arg0, u32 *, 0x2A0) * 0x70) + arg0), u8 *, 0x2F1) = (u8) D_00606E40;
        }
        return 0;
    }
block_16:
    return 0x80004015;
}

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

void *func_0036DFF8(s32, M2C_UNK, M2C_UNK, s64, s64); /* extern */
M2C_UNK func_0036E068(s32, void *);                 /* extern */
M2C_UNK func_00372770(s32, void *, M2C_UNK, M2C_UNK, s64); /* extern */
M2C_UNK func_0043CA60(s32, M2C_UNK, void *);        /* extern */
M2C_UNK func_0043D0E8(s32);                         /* extern */

s32 func_0037AD90(void *arg0, s32 arg2) {
    s32 temp_2_2;
    s32 var_19;
    s32 var_2;
    s32 var_3;
    s32 var_3_2;
    s32 var_6;
    s32 var_6_2;
    s64 var_7;
    s64 var_8;
    s64 var_8_2;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *var_4;

    if (arg2 != 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0x214);
        var_4 = arg0 + 0x654;
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0x20C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
            var_3 = arg2;
            if ((arg2 | (s32) var_4) & 7) {
                var_19 = arg2 + 0xA0;
                do {
                    M2C_ERROR(/* unknown instruction: ldl $a1, 0x7($v1) */);
                    M2C_ERROR(/* unknown instruction: ldr $a1, ($v1) */);
                    M2C_ERROR(/* unknown instruction: ldl $a2, 0xf($v1) */);
                    M2C_ERROR(/* unknown instruction: ldr $a2, 0x8($v1) */);
                    M2C_ERROR(/* unknown instruction: ldl $a3, 0x17($v1) */);
                    M2C_ERROR(/* unknown instruction: ldr $a3, 0x10($v1) */);
                    M2C_ERROR(/* unknown instruction: ldl $a4, 0x1f($v1) */);
                    M2C_ERROR(/* unknown instruction: ldr $a4, 0x18($v1) */);
                    M2C_ERROR(/* unknown instruction: sdl $a1, 0x7($a0) */);
                    M2C_ERROR(/* unknown instruction: sdr $a1, ($a0) */);
                    M2C_ERROR(/* unknown instruction: sdl $a2, 0xf($a0) */);
                    M2C_ERROR(/* unknown instruction: sdr $a2, 0x8($a0) */);
                    M2C_ERROR(/* unknown instruction: sdl $a3, 0x17($a0) */);
                    var_7 = M2C_ERROR(/* unknown instruction: sdr $a3, 0x10($a0) */);
                    M2C_ERROR(/* unknown instruction: sdl $a4, 0x1f($a0) */);
                    var_8 = M2C_ERROR(/* unknown instruction: sdr $a4, 0x18($a0) */);
                    var_3 += 0x20;
                    var_4 += 0x20;
                } while (var_3 != var_19);
            } else {
                var_19 = arg2 + 0xA0;
                do {
                    var_7 = M2C_FIELD(var_3, s64 *, 0x10);
                    var_8 = M2C_FIELD(var_3, s64 *, 0x18);
                    M2C_FIELD(var_4, s64 *, 0) = (s64) M2C_FIELD(var_3, s64 *, 0);
                    M2C_FIELD(var_4, s64 *, 8) = (s64) M2C_FIELD(var_3, s64 *, 8);
                    M2C_FIELD(var_4, s64 *, 0x10) = var_7;
                    M2C_FIELD(var_4, s64 *, 0x18) = var_8;
                    var_3 += 0x20;
                    var_4 += 0x20;
                } while (var_3 != var_19);
            }
            M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($v1) */);
            M2C_ERROR(/* unknown instruction: ldr $v0, ($v1) */);
            M2C_ERROR(/* unknown instruction: sdl $v0, 0x7($a0) */);
            M2C_ERROR(/* unknown instruction: sdr $v0, ($a0) */);
            M2C_FIELD(var_4, s32 *, 8) = (s32) M2C_FIELD(var_3, s32 *, 8);
            temp_2 = func_0036DFF8(M2C_FIELD(arg0, s32 *, 0xB8) + 0x238, 9, 0, var_7, var_8);
            var_6 = arg2;
            var_3_2 = temp_2 + 8;
            if ((var_6 | var_3_2) & 7) {
                do {
                    M2C_ERROR(/* unknown instruction: ldl $a4, 0x7($a2) */);
                    M2C_ERROR(/* unknown instruction: ldr $a4, ($a2) */);
                    M2C_ERROR(/* unknown instruction: ldl $v0, 0xf($a2) */);
                    M2C_ERROR(/* unknown instruction: ldr $v0, 0x8($a2) */);
                    M2C_ERROR(/* unknown instruction: ldl $a0, 0x17($a2) */);
                    M2C_ERROR(/* unknown instruction: ldr $a0, 0x10($a2) */);
                    M2C_ERROR(/* unknown instruction: ldl $a1, 0x1f($a2) */);
                    M2C_ERROR(/* unknown instruction: ldr $a1, 0x18($a2) */);
                    M2C_ERROR(/* unknown instruction: sdl $a4, 0x7($v1) */);
                    var_8_2 = M2C_ERROR(/* unknown instruction: sdr $a4, ($v1) */);
                    M2C_ERROR(/* unknown instruction: sdl $v0, 0xf($v1) */);
                    M2C_ERROR(/* unknown instruction: sdr $v0, 0x8($v1) */);
                    M2C_ERROR(/* unknown instruction: sdl $a0, 0x17($v1) */);
                    M2C_ERROR(/* unknown instruction: sdr $a0, 0x10($v1) */);
                    M2C_ERROR(/* unknown instruction: sdl $a1, 0x1f($v1) */);
                    M2C_ERROR(/* unknown instruction: sdr $a1, 0x18($v1) */);
                    var_6 += 0x20;
                    var_3_2 += 0x20;
                } while (var_6 != var_19);
            } else {
                do {
                    var_8_2 = M2C_FIELD(var_6, s64 *, 8);
                    M2C_FIELD(var_3_2, s64 *, 0) = (s64) M2C_FIELD(var_6, s64 *, 0);
                    M2C_FIELD(var_3_2, s64 *, 8) = var_8_2;
                    M2C_FIELD(var_3_2, s64 *, 0x10) = (s64) M2C_FIELD(var_6, s64 *, 0x10);
                    M2C_FIELD(var_3_2, s64 *, 0x18) = (s64) M2C_FIELD(var_6, s64 *, 0x18);
                    var_6 += 0x20;
                    var_3_2 += 0x20;
                } while (var_6 != var_19);
            }
            M2C_ERROR(/* unknown instruction: ldl $a1, 0x7($a2) */);
            M2C_ERROR(/* unknown instruction: ldr $a1, ($a2) */);
            M2C_ERROR(/* unknown instruction: sdl $a1, 0x7($v1) */);
            M2C_ERROR(/* unknown instruction: sdr $a1, ($v1) */);
            M2C_FIELD(var_3_2, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_6, M2C_UNK *, 8));
            M2C_FIELD(temp_2, s8 *, 0x107) = 0xAC;
            func_00372770(M2C_FIELD(arg0, s32 *, 0xB8), temp_2, 0x108, 1, var_8_2);
            func_0036E068(M2C_FIELD(arg0, s32 *, 0xB8) + 0x238, temp_2);
            temp_3_2 = M2C_FIELD(arg0, void **, 0x214);
            var_2 = 0;
            if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x224)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x220)) == 0) {
                func_0043D0E8(M2C_FIELD(arg0, s32 *, 0x7CC));
                func_0043CA60(M2C_FIELD(arg0, s32 *, 0x7CC), 2, arg0 + 0x6CC);
                return 0;
            }
            /* Duplicate return node #20. Try simplifying control flow for better match */
            return var_2;
        }
        var_6_2 = arg2;
        temp_2_2 = var_6_2 + 0xA0;
        if ((var_6_2 | (s32) var_4) & 7) {
            do {
                M2C_ERROR(/* unknown instruction: ldl $a1, 0x7($a2) */);
                M2C_ERROR(/* unknown instruction: ldr $a1, ($a2) */);
                M2C_ERROR(/* unknown instruction: ldl $a3, 0xf($a2) */);
                M2C_ERROR(/* unknown instruction: ldr $a3, 0x8($a2) */);
                M2C_ERROR(/* unknown instruction: ldl $a4, 0x17($a2) */);
                M2C_ERROR(/* unknown instruction: ldr $a4, 0x10($a2) */);
                M2C_ERROR(/* unknown instruction: ldl $v1, 0x1f($a2) */);
                M2C_ERROR(/* unknown instruction: ldr $v1, 0x18($a2) */);
                M2C_ERROR(/* unknown instruction: sdl $a1, 0x7($a0) */);
                M2C_ERROR(/* unknown instruction: sdr $a1, ($a0) */);
                M2C_ERROR(/* unknown instruction: sdl $a3, 0xf($a0) */);
                M2C_ERROR(/* unknown instruction: sdr $a3, 0x8($a0) */);
                M2C_ERROR(/* unknown instruction: sdl $a4, 0x17($a0) */);
                M2C_ERROR(/* unknown instruction: sdr $a4, 0x10($a0) */);
                M2C_ERROR(/* unknown instruction: sdl $v1, 0x1f($a0) */);
                M2C_ERROR(/* unknown instruction: sdr $v1, 0x18($a0) */);
                var_6_2 += 0x20;
                var_4 += 0x20;
            } while (var_6_2 != temp_2_2);
        } else {
            do {
                M2C_FIELD(var_4, s64 *, 0) = (s64) M2C_FIELD(var_6_2, s64 *, 0);
                M2C_FIELD(var_4, s64 *, 8) = (s64) M2C_FIELD(var_6_2, s64 *, 8);
                M2C_FIELD(var_4, s64 *, 0x10) = (s64) M2C_FIELD(var_6_2, s64 *, 0x10);
                M2C_FIELD(var_4, s64 *, 0x18) = (s64) M2C_FIELD(var_6_2, s64 *, 0x18);
                var_6_2 += 0x20;
                var_4 += 0x20;
            } while (var_6_2 != temp_2_2);
        }
        M2C_ERROR(/* unknown instruction: ldl $a1, 0x7($a2) */);
        M2C_ERROR(/* unknown instruction: ldr $a1, ($a2) */);
        M2C_ERROR(/* unknown instruction: sdl $a1, 0x7($a0) */);
        M2C_ERROR(/* unknown instruction: sdr $a1, ($a0) */);
        M2C_FIELD(var_4, s32 *, 8) = (s32) M2C_FIELD(var_6_2, s32 *, 8);
        return 0;
    }
    var_2 = 0x80003000;
    return var_2;
}

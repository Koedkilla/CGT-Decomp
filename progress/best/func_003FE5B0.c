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

M2C_UNK func_003FF1C0(s32);                         /* extern */
s32 func_004BD800(s32, M2C_UNK);                    /* extern */
M2C_UNK func_004BD8B8(s32);                         /* extern */
M2C_UNK func_004C7374(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0054D220(void *, void *, s32);         /* extern */

void func_003FE5B0(void *arg0, s32 arg1) {
    s32 temp_16;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_4;
    s32 temp_4_2;
    s32 var_17;
    s32 var_18;
    s32 var_3;
    s32 var_4;
    s32 var_4_2;
    s32 var_6;
    void *temp_4_3;
    void *var_5;

    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        temp_4 = M2C_FIELD(arg0, s32 *, 8);
        if (temp_4 != 0) {
            func_004BD8B8(temp_4);
            M2C_FIELD(arg0, s32 *, 8) = 0;
        }
        temp_16 = M2C_FIELD(arg0, s32 *, 0);
        var_18 = temp_16 - 1;
        temp_2 = func_004BD800(temp_16 * 0xB8, 0x27);
        var_17 = temp_2;
        if (temp_16 != 0) {
            var_4 = var_17 + 0x28;
            do {
                var_18 -= 1;
                func_003FF1C0(var_4);
                temp_4_2 = var_17;
                var_17 += 0xB8;
                func_004C7374(temp_4_2, 0, 0xB8);
                var_4 = var_17 + 0x28;
            } while (var_18 != -1);
        }
        var_5 = M2C_FIELD(arg0, void **, 4);
        var_6 = 0;
        M2C_FIELD(arg0, s32 *, 8) = temp_2;
        if (var_5 != NULL) {
            do {
                var_4_2 = M2C_FIELD(var_5, s32 *, 8);
                var_3 = (var_6 * 0xB8) + M2C_FIELD(arg0, s32 *, 8);
                temp_2_2 = var_4_2 + 0xA0;
                if ((var_4_2 | var_3) & 7) {
                    do {
                        M2C_ERROR(/* unknown instruction: ldl $a3, 0x7($a0) */);
                        M2C_ERROR(/* unknown instruction: ldr $a3, ($a0) */);
                        M2C_ERROR(/* unknown instruction: ldl $a4, 0xf($a0) */);
                        M2C_ERROR(/* unknown instruction: ldr $a4, 0x8($a0) */);
                        M2C_ERROR(/* unknown instruction: ldl $a5, 0x17($a0) */);
                        M2C_ERROR(/* unknown instruction: ldr $a5, 0x10($a0) */);
                        M2C_ERROR(/* unknown instruction: ldl $a6, 0x1f($a0) */);
                        M2C_ERROR(/* unknown instruction: ldr $a6, 0x18($a0) */);
                        M2C_ERROR(/* unknown instruction: sdl $a3, 0x7($v1) */);
                        M2C_ERROR(/* unknown instruction: sdr $a3, ($v1) */);
                        M2C_ERROR(/* unknown instruction: sdl $a4, 0xf($v1) */);
                        M2C_ERROR(/* unknown instruction: sdr $a4, 0x8($v1) */);
                        M2C_ERROR(/* unknown instruction: sdl $a5, 0x17($v1) */);
                        M2C_ERROR(/* unknown instruction: sdr $a5, 0x10($v1) */);
                        M2C_ERROR(/* unknown instruction: sdl $a6, 0x1f($v1) */);
                        M2C_ERROR(/* unknown instruction: sdr $a6, 0x18($v1) */);
                        var_4_2 += 0x20;
                    } while (var_4_2 != temp_2_2);
                } else {
                    do {
                        M2C_FIELD(var_3, s64 *, 0) = (s64) M2C_FIELD(var_4_2, s64 *, 0);
                        M2C_FIELD(var_3, s64 *, 8) = (s64) M2C_FIELD(var_4_2, s64 *, 8);
                        M2C_FIELD(var_3, s64 *, 0x10) = (s64) M2C_FIELD(var_4_2, s64 *, 0x10);
                        M2C_FIELD(var_3, s64 *, 0x18) = (s64) M2C_FIELD(var_4_2, s64 *, 0x18);
                        var_4_2 += 0x20;
                        var_3 += 0x20;
                    } while (var_4_2 != temp_2_2);
                }
                M2C_ERROR(/* unknown instruction: ldl $v0, 0x7($a0) */);
                M2C_ERROR(/* unknown instruction: ldr $v0, ($a0) */);
                M2C_ERROR(/* unknown instruction: ldl $a3, 0xf($a0) */);
                M2C_ERROR(/* unknown instruction: ldr $a3, 0x8($a0) */);
                M2C_ERROR(/* unknown instruction: ldl $a4, 0x17($a0) */);
                M2C_ERROR(/* unknown instruction: ldr $a4, 0x10($a0) */);
                M2C_ERROR(/* unknown instruction: sdl $v0, 0x7($v1) */);
                M2C_ERROR(/* unknown instruction: sdr $v0, ($v1) */);
                M2C_ERROR(/* unknown instruction: sdl $a3, 0xf($v1) */);
                M2C_ERROR(/* unknown instruction: sdr $a3, 0x8($v1) */);
                M2C_ERROR(/* unknown instruction: sdl $a4, 0x17($v1) */);
                M2C_ERROR(/* unknown instruction: sdr $a4, 0x10($v1) */);
                var_5 = M2C_FIELD(var_5, void **, 4);
                var_6 += 1;
            } while (var_5 != NULL);
        }
        if (arg1 != 0) {
            temp_4_3 = M2C_FIELD(arg0, void **, 4);
            if (temp_4_3 == NULL) {
                M2C_FIELD(arg0, void **, 4) = NULL;
            } else {
                func_0054D220(temp_4_3, var_5, var_6);
                M2C_FIELD(arg0, void **, 4) = NULL;
            }
        }
        M2C_FIELD(arg0, s32 *, 0x14) = 1;
    }
}

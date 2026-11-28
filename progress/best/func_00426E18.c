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

extern s32 D_00567BF4;

s32 func_00426E18(void *arg0, s32 arg1) {
    s32 temp_3;
    s32 temp_8;
    s32 var_11;
    s32 var_2;
    u32 var_10;
    u32 var_5;
    u32 var_9;
    void *temp_3_2;
    void *temp_4;
    void *var_4;
    void *var_7;

    var_4 = M2C_FIELD(arg0, void **, 0x58);
    temp_3 = var_4 + ((M2C_FIELD(arg0, u32 *, 0x1C) * 0x30) - 0x30);
    if (!(D_00567BF4 & 0x10)) {
        return 0;
    }
    if (arg1 == 0) {
        var_9 = 0;
        var_7 = M2C_FIELD(arg0, void **, 0x5C);
        var_10 = 0;
        var_11 = 0;
        if (M2C_FIELD(arg0, u32 *, 0x48) != 0) {
            do {
                var_5 = 0;
                if (M2C_FIELD(arg0, u32 *, 0x18) != 0) {
loop_12:
                    temp_8 = var_9 * 0x30;
                    temp_4 = temp_8 + M2C_FIELD(arg0, void **, 0x58);
                    M2C_FIELD(temp_4, s32 *, 0x20) = (s32) (M2C_FIELD(temp_4, s32 *, 0x20) & 0xFFFFFFFE);
                    if (M2C_FIELD(var_7, s32 *, 0x40) & 1) {
                        if (var_9 < (u32) (M2C_FIELD(arg0, u32 *, 0x1C) - 1)) {
                            var_11 = 1;
                            temp_3_2 = temp_8 + M2C_FIELD(arg0, void **, 0x58);
                            M2C_FIELD(temp_3_2, s32 *, 0x20) = (s32) (M2C_FIELD(temp_3_2, s32 *, 0x20) | 1);
                        }
                    }
                    var_9 += 1;
                    if (var_9 < M2C_FIELD(arg0, u32 *, 0x1C)) {
                        var_5 += 1;
                        if (var_5 < (u32) M2C_FIELD(arg0, u32 *, 0x18)) {
                            goto loop_12;
                        }
                    }
                }
                var_10 += 1;
                var_7 += 0x70;
            } while (var_10 < (u32) M2C_FIELD(arg0, u32 *, 0x48));
        }
        var_2 = 0;
        if (var_11 != 0) {
            var_2 = 1;
        }
        /* Duplicate return node #21. Try simplifying control flow for better match */
        return var_2;
    }
    var_2 = 1;
    if (var_4 != temp_3) {
        do {
            M2C_FIELD(var_4, s32 *, 0x20) = (s32) (M2C_FIELD(var_4, s32 *, 0x20) | 1);
            var_4 += 0x30;
        } while (var_4 != temp_3);
        return 1;
    }
    return var_2;
}

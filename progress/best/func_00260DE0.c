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

s32 func_00140A38();                                /* extern */
s32 func_001DE800(void *);                          /* extern */
s32 func_0022EEB8(void *, s8);                      /* extern */
extern s8 D_0055F920;
extern M2C_UNK D_00636278;

s32 func_00260DE0(void *arg1) {
    s32 temp_3;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    u8 temp_4;

    if ((((u64) M2C_FIELD(arg1, u64 *, 0x770) >> 0x35) & 1) != 1) {
        if (*M2C_FIELD(arg1, s32 **, 0x2C) & 0x20000) {
            return 0;
        }
        temp_3 = M2C_FIELD(arg1, s32 *, 0);
        var_2_2 = 1;
        if (temp_3 == 0) {
            if (!(M2C_FIELD(arg1, f32 *, 0x180) > 0.0f)) {
                var_2_2 = 0;
            }
            if (var_2_2 == 0) {
                goto block_8;
            }
            goto block_9;
        }
block_9:
        if (temp_3 == 1) {
            if (M2C_FIELD(arg1, u8 *, 0x11) != D_0055F920) {
                var_2_3 = 1;
                if (!(M2C_FIELD(arg1, f32 *, 0x180) > 0.0f)) {
                    var_2_3 = 0;
                }
                var_2 = 0;
                if (var_2_3 != 0) {
                    goto block_18;
                }
                /* Duplicate return node #23. Try simplifying control flow for better match */
                return var_2;
            }
            if (func_001DE800(arg1) != 0) {
                return 0;
            }
            goto block_18;
        }
block_18:
        var_2 = 1;
        if ((func_00140A38() == 0) && ((temp_4 = M2C_FIELD(arg1, u8 *, 0x11), (temp_4 == D_0055F920)) || (*(D_0055F920 + (temp_4 * 3) + &D_00636278) == 0) || (var_2 = 0, (func_0022EEB8(arg1, D_0055F920) != 0)))) {
            var_2 = 1;
        }
        return var_2;
    }
block_8:
    return 0;
}

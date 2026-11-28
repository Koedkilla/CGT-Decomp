/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

s32 func_0019DAC0(void *, s32 (*)(void *));         /* extern */
M2C_UNK func_001A3CA8(void *);                      /* extern */
extern M2C_UNK func_003399B8;

s32 func_001A39E8(void *arg0) {
    s16 temp_3;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_3_2;
    s32 var_16;
    s32 var_18;
    s32 var_4;

    if (arg0 == NULL) {
        return func_0019DAC0(M2C_FIELD(&func_003399B8, void **, 0x1044), func_001A39E8);
    }
    if (M2C_FIELD(arg0, void **, 0x54) != NULL) {

    } else {
        M2C_FIELD(arg0, void **, 0x54) = (void *) M2C_FIELD(&func_003399B8, void **, 0x1044);
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0x38) == 0) {
        func_001A3CA8(M2C_FIELD(arg0, void **, 0x54));
    }
    temp_3 = M2C_FIELD(arg0, s16 *, 0xC);
    if (temp_3 & 8) {
        var_18 = M2C_FIELD(arg0, s32 *, 0x10);
        if (var_18 != 0) {
            temp_2 = M2C_FIELD(arg0, s32 *, 0);
            M2C_FIELD(arg0, s32 *, 0) = var_18;
            var_4 = 0;
            var_16 = temp_2 - var_18;
            if (!(temp_3 & 3)) {
                var_4 = M2C_FIELD(arg0, s32 *, 0x14);
            }
            M2C_FIELD(arg0, s32 *, 8) = var_4;
            if (var_16 > 0) {
loop_18:
                temp_2_2 = M2C_FIELD(arg0, s32 (**)(s32, s32, s32), 0x24)(M2C_FIELD(arg0, s32 *, 0x1C), var_18, var_16);
                temp_3_2 = temp_2_2;
                var_16 -= temp_3_2;
                if (temp_3_2 > 0) {
                    var_18 += temp_3_2;
                    if (var_16 <= 0) {
                        goto block_20;
                    }
                    goto loop_18;
                }
                M2C_FIELD(arg0, s16 *, 0xC) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0xC) | 0x40);
                return -1;
            }
block_20:
            /* Duplicate return node #21. Try simplifying control flow for better match */
            return 0;
        }
        return 0;
    }
    return 0;
}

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

extern s32 D_005544B8;
extern void *D_0055F988;

s32 func_001E3F78(void *arg0) {
    s32 temp_3_2;
    s32 temp_3_3;
    s32 var_3;
    s32 var_3_2;
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x4C);
    if ((M2C_FIELD(temp_3, s32 (**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3, s16 *, 0xF0)) != 0) || (M2C_FIELD(arg0, s32 *, 0x970) == 0)) {
        temp_3_2 = M2C_FIELD(arg0, s32 *, 0x248);
        if (temp_3_2 & 0x400) {
            if (temp_3_2 & 0x80) {
                var_3 = D_005544B8 | 1;
            } else {
                var_3 = D_005544B8;
            }
            if ((var_3 != 0) != 1) {
                temp_2 = M2C_FIELD(arg0, void **, 0x480);
                var_3_2 = 0;
                if (temp_2 != NULL) {
                    var_3_2 = ((M2C_FIELD(temp_2, s32 *, 0x3E8) ^ 2) == 0) ? 0 : 1;
                }
                if (var_3_2 != 1) {
                    temp_3_3 = ((u64) M2C_FIELD(arg0, u64 *, 0x1378) >> 0x32) & 0xFF & 1;
                    if ((temp_3_3 == 1) && ((((s32) M2C_FIELD(arg0, s32 *, 0x10A0) >> 6) & 1) == temp_3_3)) {
                        if (M2C_FIELD(arg0, s16 *, 0x8F8) == 0x6C) {
                            goto block_14;
                        }
                        /* Duplicate return node #17. Try simplifying control flow for better match */
                        return 0;
                    }
block_14:
                    if (((u32) M2C_FIELD(D_0055F988, u32 *, 0x14) < (u32) M2C_FIELD(arg0, u32 *, 0x1174)) != 1) {
                        return !(((s32) M2C_FIELD(arg0, s32 *, 0x978) >> 0x1D) & 1) ? 1 : 0;
                    }
                    goto block_16;
                }
                /* Duplicate return node #17. Try simplifying control flow for better match */
                return 0;
            }
            /* Duplicate return node #17. Try simplifying control flow for better match */
            return 0;
        }
block_16:
        /* Duplicate return node #17. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}

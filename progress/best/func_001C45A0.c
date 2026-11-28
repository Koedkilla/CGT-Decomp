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

s32 func_001144C0(void *, s32);                     /* extern */
extern s8 D_0055F920;

s32 func_001C45A0(void *arg0) {
    s32 temp_4;
    s32 temp_5;
    s32 var_2;

    if (!(M2C_FIELD(arg0, s64 *, 0x770) & (0x8000 << 0x16))) {
        temp_5 = M2C_FIELD(arg0, s32 *, 0x720);
        var_2 = 0;
        if (temp_5 != 0) {
            if (func_001144C0(arg0, temp_5) != 0) {
                var_2 = 0;
                if (!(((s32) M2C_FIELD(arg0, s32 *, 0x978) >> 0x16) & 1)) {
                    if (M2C_FIELD(arg0, u8 *, 0x11) != D_0055F920) {
                        var_2 = 1;
                        if (M2C_FIELD(arg0, s32 *, 0x440) == 7) {
                            var_2 = 0;
                            if (!(M2C_FIELD(arg0, u32 *, 0x1374) & 0xFF & 1)) {
                                temp_4 = M2C_FIELD(arg0, s32 *, 0xC90);
                                if (temp_4 != 0xE) {
                                    var_2 = 0;
                                    if (temp_4 != 0xC) {
                                        goto block_16;
                                    }
                                    /* Duplicate return node #17. Try simplifying control flow for better match */
                                    return var_2;
                                }
                                goto block_9;
                            }
                        }
                        /* Duplicate return node #17. Try simplifying control flow for better match */
                        return var_2;
                    }
block_16:
                    var_2 = 1;
                    /* Duplicate return node #17. Try simplifying control flow for better match */
                    return var_2;
                }
                /* Duplicate return node #17. Try simplifying control flow for better match */
                return var_2;
            }
            goto block_9;
        }
        return var_2;
    }
    if (M2C_FIELD(arg0, s32 *, 0x720) != 0) {
        return 1;
    }
block_9:
    return 0;
}

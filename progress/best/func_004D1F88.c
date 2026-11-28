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

s32 func_004C80A8(void *);                          /* extern */
M2C_UNK func_004C8368(void *);                      /* extern */
M2C_UNK func_004D58A8(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
extern void *D_0057B76C;
extern M2C_UNK D_00619460;

u8 func_004D1F88(s32 arg0, void *arg1) {
    u16 temp_3;
    u32 temp_2;
    u8 temp_17;
    u8 var_2;
    void *temp_4;
    void *temp_4_2;

    var_2 = -1U;
    if (arg0 != -1) {
        if (M2C_FIELD(arg1, void **, 0x54) != NULL) {

        } else {
            M2C_FIELD(arg1, void **, 0x54) = (void *) D_0057B76C;
        }
        if (M2C_FIELD(M2C_FIELD(arg1, void **, 0x54), s32 *, 0x38) == 0) {
            func_004C8368(M2C_FIELD(arg1, void **, 0x54));
        }
        temp_3 = M2C_FIELD(arg1, u16 *, 0xC) & 0xFFDF;
        M2C_FIELD(arg1, u16 *, 0xC) = temp_3;
        if (!(temp_3 & 4)) {
            if (temp_3 & 0x10) {
                if (temp_3 & 8) {
                    var_2 = -1U;
                    if (func_004C80A8(arg1) == 0) {
                        M2C_FIELD(arg1, s32 *, 8) = 0;
                        M2C_FIELD(arg1, s32 *, 0x18) = 0;
                        M2C_FIELD(arg1, u16 *, 0xC) = (u16) (M2C_FIELD(arg1, u16 *, 0xC) & 0xFFF7);
                        goto block_12;
                    }
                    /* Duplicate return node #31. Try simplifying control flow for better match */
                    return var_2;
                }
block_12:
                M2C_FIELD(arg1, u16 *, 0xC) = (u16) (M2C_FIELD(arg1, u16 *, 0xC) | 4);
                goto block_13;
            }
            goto block_18;
        }
block_13:
        temp_17 = arg0 & 0xFF;
        if (M2C_FIELD(arg1, void **, 0x30) != NULL) {
            if (M2C_FIELD(arg1, s32 *, 4) < M2C_FIELD(arg1, s32 *, 0x34)) {
                temp_4 = M2C_FIELD(arg1, void **, 0);
                M2C_FIELD(arg1, void **, 0) = (void *) (temp_4 - 1);
                M2C_FIELD(temp_4, u8 *, -1) = temp_17;
                M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) + 1);
                return temp_17;
            }
            func_004D58A8(1, &D_00619460, 0x44);
block_18:
            return -1U;
        }
        temp_2 = M2C_FIELD(arg1, u32 *, 0x10);
        if (temp_2 == 0) {
            goto block_30;
        }
        temp_4_2 = M2C_FIELD(arg1, void **, 0);
        if (temp_2 >= (u32) temp_4_2) {
            goto block_30;
        }
        if (M2C_FIELD(temp_4_2, u8 *, -1) != temp_17) {
block_30:
            M2C_FIELD(arg1, s32 *, 4) = 1;
            M2C_FIELD(arg1, s32 *, 0x3C) = M2C_FIELD(arg1, s32 *, 4);
            var_2 = temp_17;
            M2C_FIELD(arg1, void **, 0x38) = (void *) M2C_FIELD(arg1, void **, 0);
            M2C_FIELD(arg1, void **, 0x30) = (void *) (arg1 + 0x40);
            M2C_FIELD(arg1, s32 *, 0x34) = 3;
            M2C_FIELD(arg1, void **, 0) = (void *) (arg1 + 0x42);
            M2C_FIELD(arg1, u8 *, 0x42) = temp_17;
            /* Duplicate return node #31. Try simplifying control flow for better match */
            return var_2;
        }
        M2C_FIELD(arg1, void **, 0) = (void *) (temp_4_2 - 1);
        M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) + 1);
        return temp_17;
    }
    return var_2;
}

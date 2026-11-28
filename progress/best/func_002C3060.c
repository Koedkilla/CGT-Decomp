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

u8 func_00296AA0(M2C_UNK, M2C_UNK);                 /* extern */
void *func_002997C8(M2C_UNK);                       /* extern */
void *func_0029F440(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_0029F868(void *);                      /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
M2C_UNK func_004CC238(s32, s32);                    /* extern */

void *func_002C3060(void *arg0) {
    s32 temp_16;
    s32 temp_19;
    s32 var_4;
    u16 temp_2_2;
    u16 temp_3_2;
    u8 temp_2;
    void *temp_16_2;
    void *temp_18;
    void *temp_3;
    void *temp_5;
    void *var_17;
    void *var_2;

    temp_19 = M2C_FIELD(arg0, s32 *, 0);
    temp_18 = M2C_FIELD(arg0, void **, 0x30);
    if (temp_19 == 2) {
        if (temp_18 != NULL) {
            var_17 = M2C_FIELD(arg0, void **, 0x2C);
            if (var_17 != NULL) {
                if (M2C_FIELD(var_17, s32 *, 0xC) == 0x28) {
                    var_4 = M2C_FIELD(var_17, s32 *, 8);
                    goto block_16;
                }
                func_0029F868(var_17);
                goto block_11;
            }
block_11:
            M2C_FIELD(arg0, void **, 0x2C) = NULL;
            temp_16 = func_002A48C8();
            var_17 = func_002997C8(0x100);
            func_002A4920(temp_16);
            if (var_17 == NULL) {
                var_17 = func_0029F440(1, 2);
            } else {
                M2C_FIELD(var_17, s16 *, 0x12) = (s16) temp_19;
                M2C_FIELD(var_17, void **, 8) = (void *) (var_17 + 0x20);
                M2C_FIELD(var_17, s16 *, 0x10) = (s16) temp_19;
                M2C_FIELD(var_17, s32 *, 0) = 0;
                M2C_FIELD(var_17, s32 *, 4) = 0;
                M2C_FIELD(var_17, s32 *, 0x1C) = 0;
            }
            var_2 = NULL;
            if (var_17 != NULL) {
                if (var_17 != NULL) {
                    M2C_FIELD(var_17, s32 *, 0x18) = 0x28;
                    M2C_FIELD(var_17, s32 *, 0xC) = 0x28;
                    var_4 = M2C_FIELD(var_17, s32 *, 8);
block_16:
                    func_004CC238(var_4, M2C_FIELD(var_17, s32 *, 0xC));
                    temp_3 = M2C_FIELD(var_17, void **, 8);
                    if (M2C_FIELD(arg0, s32 *, 0) == 2) {
                        M2C_FIELD(temp_3, u8 *, 0) = (u8) ((M2C_FIELD(temp_3, u8 *, 0) & 0xF) | 0x40);
                        temp_16_2 = M2C_FIELD(var_17, void **, 8);
                        M2C_FIELD(temp_16_2, s8 *, 9) = 6;
                        temp_2 = func_00296AA0(0x14, 6);
                        M2C_FIELD(temp_16_2, u8 *, 0xA) = temp_2;
                        M2C_FIELD(temp_16_2, s8 *, 0xB) = (s8) (temp_2 >> 8);
                        if (temp_18 != NULL) {
                            M2C_FIELD(temp_16_2, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(temp_18, M2C_UNK *, 0x44));
                            M2C_FIELD(temp_16_2, M2C_UNK *, 0x10) = M2C_UNALIGNED32(M2C_FIELD(temp_18, M2C_UNK *, 0x48));
                        }
                    }
                    temp_5 = M2C_FIELD(var_17, void **, 8) + 0x14;
                    if (temp_18 != NULL) {
                        temp_2_2 = M2C_FIELD(temp_18, u16 *, 0x1A);
                        M2C_FIELD(M2C_FIELD(var_17, void **, 8), s8 *, 0x14) = (s8) temp_2_2;
                        M2C_FIELD(temp_5, s8 *, 1) = (s8) ((u64) temp_2_2 >> 8);
                        temp_3_2 = M2C_FIELD(temp_18, u16 *, 0x18);
                        M2C_FIELD(temp_5, s8 *, 2) = (s8) temp_3_2;
                        M2C_FIELD(temp_5, s8 *, 3) = (s8) ((u64) temp_3_2 >> 8);
                    }
                    M2C_FIELD(temp_5, M2C_UNK *, 4) = M2C_UNALIGNED32(0);
                    var_2 = var_17;
                    M2C_FIELD(temp_5, M2C_UNK *, 8) = M2C_UNALIGNED32(0);
                    M2C_FIELD(temp_5, s8 *, 0xC) = 0x50;
                    M2C_FIELD(temp_5, s8 *, 0x13) = 0;
                    M2C_FIELD(temp_5, s8 *, 0xD) = 0;
                    M2C_FIELD(temp_5, s8 *, 0xE) = 0;
                    M2C_FIELD(temp_5, s8 *, 0xF) = 0;
                    M2C_FIELD(temp_5, s8 *, 0x10) = 0;
                    M2C_FIELD(temp_5, s8 *, 0x11) = 0;
                    M2C_FIELD(temp_5, s8 *, 0x12) = 0;
                    /* Duplicate return node #23. Try simplifying control flow for better match */
                    return var_2;
                }
                goto block_4;
            }
            return var_2;
        }
        goto block_4;
    }
block_4:
    return NULL;
}

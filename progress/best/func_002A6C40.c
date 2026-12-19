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

u8 func_00296AA0(M2C_UNK);                          /* extern */
s32 func_0029DFD0(M2C_UNK);                         /* extern */
M2C_UNK func_0029F868(void *);                      /* extern */
void *func_0029F980(void *, M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_002A0068(void *, M2C_UNK);             /* extern */
M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *, void *);  /* extern */
s32 func_002A0A10(s32);                             /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
M2C_UNK func_002AD740(void *, void *);              /* extern */
extern M2C_UNK D_0055CF08;
extern M2C_UNK (*D_005FC250)(void *);
extern M2C_UNK D_005FC490;

s32 func_002A6C40(void *arg0, void *arg1, void *arg2) {
    s32 temp_16;
    s32 temp_16_3;
    s32 temp_18_2;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_4;
    s32 var_18;
    s32 var_21;
    u16 temp_3;
    u16 temp_3_2;
    u8 temp_2_3;
    void *temp_16_2;
    void *temp_18;
    void *temp_20;
    void *temp_22;
    void *temp_2_4;
    void *temp_4_2;
    void *var_17;
    void *var_22;

    var_17 = arg1;
    var_22 = NULL;
    temp_3 = M2C_FIELD(arg0, u16 *, 0x30);
    var_21 = func_002A48C8();
    temp_4 = temp_3 & 0x2040;
    if (!(temp_3 & 1) || (temp_4 == 0)) {
        func_0029F868(var_17);
        func_002A4920(var_21);
        return 0x73;
    }
    if (temp_4 == 0x2000) {
        M2C_FIELD(arg0, u16 *, 0x30) = (u16) (temp_3 | 0x40);
        func_002A4920(var_21);
        D_005FC250(arg0);
        var_21 = func_002A48C8();
    }
    if (M2C_FIELD(arg2, u8 *, 1) == 2) {
        temp_18 = M2C_FIELD(var_17, void **, 8);
        temp_16 = M2C_UNALIGNED32(M2C_FIELD(temp_18, M2C_UNK *, 0xC));
        temp_20 = temp_18 + ((M2C_FIELD(temp_18, u8 *, 0) & 0xF) * 4);
        if (temp_16 != func_0029DFD0(0)) {
            if (M2C_FIELD(arg0, s32 *, 0x108) < M2C_FIELD(arg0, s32 *, 0x10C)) {
                if (!(M2C_FIELD(temp_18, u8 *, 1) & 0x10)) {
                    if ((M2C_FIELD(temp_18, u8 *, 9) == 6) && ((u32) M2C_FIELD(var_17, u32 *, 0xC) >= 0x28U)) {
                        temp_2 = func_002A0A10((((s64) M2C_FIELD(temp_20, u8 *, 1) << 8) | M2C_FIELD(temp_20, u8 *, 0)) & 0xFFFF);
                        if (*(((temp_2 & 7) * 2) + &D_0055CF08) != temp_2) {
                            goto block_16;
                        }
                        goto block_17;
                    }
block_16:
                    temp_2_2 = func_002A0A10((((s64) M2C_FIELD(temp_20, u8 *, 3) << 8) | M2C_FIELD(temp_20, u8 *, 2)) & 0xFFFF);
                    if (*(((temp_2_2 & 7) * 2) + &D_0055CF08) == temp_2_2) {
                        goto block_17;
                    }
                } else {
block_17:
                    var_22 = arg0 + 0x100;
                }
            }
            goto block_18;
        }
        func_0029F868(var_17);
        func_002A4920(var_21);
        return ((M2C_FIELD(temp_18, u8 *, 9) ^ 6) != 0) ? 0 : 0x7D;
    }
block_18:
    temp_3_2 = M2C_FIELD(var_17, u16 *, 0x12);
    if (!(temp_3_2 & 1)) {
        temp_4_2 = M2C_FIELD(var_17, void **, 8);
        if (temp_3_2 & 2) {
            if ((u32) ((temp_4_2 - 0x20) - var_17) < 4U) {
                goto block_26;
            }
            goto block_25;
        }
        if ((u32) ((temp_4_2 - 0x14) - var_17) < 4U) {
            goto block_26;
        }
block_25:
        M2C_FIELD(var_17, void **, 8) = (void *) (temp_4_2 - 4);
        M2C_FIELD(var_17, u32 *, 0xC) = (u32) (M2C_FIELD(var_17, u32 *, 0xC) + 4);
    } else {
block_26:
        var_17 = func_0029F980(var_17, 4, 1);
    }
    if (var_17 == NULL) {
        if (M2C_FIELD(arg0, u16 *, 0x30) & 4) {
            func_002A0890(7, &D_005FC490, arg0 + 0x14);
        }
        M2C_FIELD(arg0, s64 *, 0x70) = (s64) (M2C_FIELD(arg0, s64 *, 0x70) + 1);
        func_002A4920(var_21);
        return 0x69;
    }
    if (M2C_FIELD(var_17, u16 *, 0x12) & 2) {
        M2C_FIELD(var_17, s32 *, 0x18) = (s32) (M2C_FIELD(var_17, s32 *, 0x18) + 4);
    }
    temp_16_2 = M2C_FIELD(var_17, void **, 8);
    M2C_FIELD(temp_16_2, s8 *, 0) = 0xFF;
    M2C_FIELD(temp_16_2, s8 *, 1) = 3;
    if (M2C_FIELD(arg2, u8 *, 1) != 2) {
        func_0029F868(var_17);
        M2C_FIELD(arg0, s64 *, 0x70) = (s64) (M2C_FIELD(arg0, s64 *, 0x70) + 1);
        func_002A4920(var_21);
        return 0x6A;
    }
    temp_2_3 = func_00296AA0(0x21);
    M2C_FIELD(temp_16_2, u8 *, 2) = temp_2_3;
    M2C_FIELD(temp_16_2, s8 *, 3) = (s8) (temp_2_3 >> 8);
    temp_18_2 = ((M2C_FIELD(arg0, s32 *, 0x168) ^ 9) == 0) ? 0 : 0x73;
    if (M2C_FIELD(arg0, s32 *, 0x2C8) != 0) {
        func_002AD740(arg0, var_17);
    }
    if (M2C_FIELD(arg0, s32 *, 0x12C) & 0x20) {
        func_002A0068(var_17, 2);
    }
    temp_22 = (var_22 == NULL) ? (arg0 + 0xDC) : var_22;
    temp_16_3 = M2C_FIELD(var_17, s32 *, 0x18);
    if (M2C_FIELD(temp_22, s32 *, 8) >= M2C_FIELD(temp_22, s32 *, 0xC)) {
        M2C_FIELD(arg0, s32 *, 0xEC) = (s32) (M2C_FIELD(arg0, s32 *, 0xEC) + 1);
        func_0029F868(var_17);
        var_18 = (temp_18_2 == 0) ? 0x69 : temp_18_2;
    } else {
        M2C_FIELD(var_17, s32 *, 4) = 0;
        temp_2_4 = M2C_FIELD(temp_22, void **, 4);
        if (temp_2_4 != NULL) {
            M2C_FIELD(temp_2_4, void **, 4) = var_17;
        } else {
            M2C_FIELD(temp_22, void **, 0) = var_17;
        }
        var_18 = 0;
        M2C_FIELD(temp_22, void **, 4) = var_17;
        M2C_FIELD(temp_22, s32 *, 8) = (s32) (M2C_FIELD(temp_22, s32 *, 8) + 1);
    }
    if (var_18 != 0) {
        M2C_FIELD(arg0, s64 *, 0x70) = (s64) (M2C_FIELD(arg0, s64 *, 0x70) + 1);
        func_002A4920(var_21);
        return var_18;
    }
    if (!(M2C_FIELD(arg0, u16 *, 0x30) & 0x400)) {
        M2C_FIELD(arg0, M2C_UNK (**)(void *), 0xC8)(arg0);
    }
    M2C_FIELD(arg0, s64 *, 0x88) = (s64) (M2C_FIELD(arg0, s64 *, 0x88) + ((u64) ((temp_16_3 + M2C_FIELD(arg0, s32 *, 0x130)) << 0x20) >> 0x20));
    func_002A4920(var_21);
    return 0;
}

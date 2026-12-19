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

M2C_UNK func_00299800(void *);                      /* extern */
M2C_UNK func_0029F768(s32);                         /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
M2C_UNK func_002AFFE0(void *);                      /* extern */
M2C_UNK func_002C1AB0(void *, M2C_UNK);             /* extern */
extern u32 D_0055CE30;
extern M2C_UNK D_0055D498;
extern s64 D_0055E220;
extern M2C_UNK D_0055E230;
extern void *D_0055E290;
extern M2C_UNK D_0055E310;
extern M2C_UNK D_0055E550;

void func_002C0650(void) {
    s32 sp0;
    s32 temp_3_15;
    s32 temp_3_6;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_5;
    s32 var_21;
    s32 var_2;
    u16 temp_20;
    u16 var_4;
    u32 temp_2;
    u32 temp_3;
    u32 temp_3_10;
    u32 temp_3_16;
    u32 temp_3_8;
    u32 temp_3_9;
    u32 var_2_2;
    void *temp_18;
    void *temp_18_2;
    void *temp_3_11;
    void *temp_3_12;
    void *temp_3_13;
    void *temp_3_14;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_7;
    void *temp_4_3;
    void *var_16;
    void *var_16_2;

    sp0 = func_002A48C8();
    var_4 = 0;
    var_21 = 0 * 8;
    do {
        var_16 = *(var_21 + &D_0055E230);
        if ((var_16 != NULL) && (temp_3 = M2C_FIELD(var_16, u32 *, 0x7C), (temp_3 != 0)) && ((u32) D_0055CE30 >= temp_3)) {
            temp_20 = var_4 + 1;
            var_2 = M2C_FIELD(var_16, s32 *, 0x84);
loop_5:
            temp_18 = M2C_FIELD(var_16, void **, 8);
            temp_2 = var_2 + M2C_FIELD(var_16, u32 *, 0x80);
            M2C_FIELD(var_16, u32 *, 0x84) = temp_2;
            if (temp_2 >= 0x96U) {
                M2C_FIELD(&D_0055E310, s64 *, 0x1D0) = (s64) (M2C_FIELD(&D_0055E310, s64 *, 0x1D0) + 1);
                temp_3_2 = M2C_FIELD(var_16, void **, 0);
                if (temp_3_2 != NULL) {
                    M2C_FIELD(temp_3_2, void ***, 4) = (void **) M2C_FIELD(var_16, void ***, 4);
                }
                *M2C_FIELD(var_16, void ***, 4) = M2C_FIELD(var_16, void **, 0);
                M2C_FIELD(var_16, s32 *, 0x98) = 0;
                temp_3_3 = M2C_FIELD(var_16, void **, 0x9C);
                if (temp_3_3 != NULL) {
                    M2C_FIELD(temp_3_3, void ***, 0xA0) = (void **) M2C_FIELD(var_16, void ***, 0xA0);
                }
                *M2C_FIELD(var_16, void ***, 0xA0) = M2C_FIELD(var_16, void **, 0x9C);
                temp_3_4 = (M2C_FIELD(var_16, s32 *, 0x30) * 8) + &D_0055D498;
                M2C_FIELD(temp_3_4, u16 *, 4) = (u16) (M2C_FIELD(temp_3_4, u16 *, 4) - 1);
                temp_3_5 = M2C_FIELD(var_16, void **, 8);
                if (temp_3_5 == NULL) {
                    M2C_FIELD(((M2C_FIELD(var_16, u16 *, 0x88) * 8) + &D_0055E230), void ***, 4) = (void **) M2C_FIELD(var_16, void ***, 0xC);
                } else {
                    M2C_FIELD(temp_3_5, void ***, 0xC) = (void **) M2C_FIELD(var_16, void ***, 0xC);
                }
                *M2C_FIELD(var_16, void ***, 0xC) = M2C_FIELD(var_16, void **, 8);
                D_0055E220 -= 1;
                temp_4 = M2C_FIELD(var_16, s32 *, 0x8C);
                if (temp_4 == 0) {

                } else {
                    func_0029F768(temp_4);
                }
                if (M2C_FIELD(var_16, void **, 0x10) != NULL) {
                    temp_3_6 = M2C_FIELD(M2C_FIELD(var_16, void **, 0x10), s32 *, 0x38);
                    if (temp_3_6 < 2) {
                        func_002AFFE0(M2C_FIELD(var_16, void **, 0x10));
                    } else {
                        M2C_FIELD(M2C_FIELD(var_16, void **, 0x10), s32 *, 0x38) = (s32) (temp_3_6 - 1);
                    }
                }
                func_00299800(var_16);
                var_16 = temp_18;
            } else {
                M2C_FIELD(&D_0055E310, s64 *, 0x218) = (s64) (M2C_FIELD(&D_0055E310, s64 *, 0x218) + 1);
                func_002C1AB0(var_16, 0);
                temp_3_7 = M2C_FIELD(var_16, void **, 8);
                if (temp_3_7 == NULL) {
                    M2C_FIELD((var_21 + &D_0055E230), void ***, 4) = (void **) M2C_FIELD(var_16, void ***, 0xC);
                } else {
                    M2C_FIELD(temp_3_7, void ***, 0xC) = (void **) M2C_FIELD(var_16, void ***, 0xC);
                }
                *M2C_FIELD(var_16, void ***, 0xC) = M2C_FIELD(var_16, void **, 8);
                M2C_FIELD(var_16, u16 *, 0x88) = temp_20;
                temp_5 = temp_20 & 0xFFFF;
                temp_3_8 = *((temp_5 * 4) + &D_0055E550) * 6;
                M2C_FIELD(var_16, u32 *, 0x80) = temp_3_8;
                if (temp_3_8 < 2U) {
                    var_2_2 = 2;
                    goto block_36;
                }
                if (temp_3_8 >= 0x81U) {
                    var_2_2 = 0x80;
block_36:
                    M2C_FIELD(var_16, u32 *, 0x80) = var_2_2;
                }
                M2C_FIELD(var_16, s32 *, 0x7C) = (s32) (D_0055CE30 + M2C_FIELD(var_16, u32 *, 0x80));
                M2C_FIELD(var_16, void **, 8) = NULL;
                M2C_FIELD(var_16, void ***, 0xC) = (void **) M2C_FIELD(((temp_5 * 8) + &D_0055E230), void ***, 4);
                *M2C_FIELD(((M2C_FIELD(var_16, u16 *, 0x88) * 8) + &D_0055E230), void ***, 4) = var_16;
                M2C_FIELD(((M2C_FIELD(var_16, u16 *, 0x88) * 8) + &D_0055E230), void **, 4) = (void *) (var_16 + 8);
                var_16 = temp_18;
            }
            var_4 = temp_20;
            if (temp_18 != NULL) {
                temp_3_9 = M2C_FIELD(temp_18, u32 *, 0x7C);
                if (temp_3_9 != 0) {
                    if ((u32) D_0055CE30 >= temp_3_9) {
                        var_2 = M2C_FIELD(var_16, s32 *, 0x84);
                        goto loop_5;
                    }
                }
            }
        } else {
            var_4 += 1;
        }
        var_21 = var_4 * 8;
    } while ((s32) var_4 < 0xC);
    var_16_2 = D_0055E290;
    if (var_16_2 != NULL) {
        temp_3_10 = M2C_FIELD(var_16_2, u32 *, 0x7C);
        if ((temp_3_10 != 0) && ((u32) D_0055CE30 >= temp_3_10)) {
loop_50:
            temp_18_2 = M2C_FIELD(var_16_2, void **, 8);
            M2C_FIELD(&D_0055E310, s64 *, 0x1D0) = (s64) (M2C_FIELD(&D_0055E310, s64 *, 0x1D0) + 1);
            temp_3_11 = M2C_FIELD(var_16_2, void **, 0);
            if (temp_3_11 != NULL) {
                M2C_FIELD(temp_3_11, void ***, 4) = (void **) M2C_FIELD(var_16_2, void ***, 4);
            }
            *M2C_FIELD(var_16_2, void ***, 4) = M2C_FIELD(var_16_2, void **, 0);
            M2C_FIELD(var_16_2, s32 *, 0x98) = 0;
            temp_3_12 = M2C_FIELD(var_16_2, void **, 0x9C);
            if (temp_3_12 != NULL) {
                M2C_FIELD(temp_3_12, void ***, 0xA0) = (void **) M2C_FIELD(var_16_2, void ***, 0xA0);
            }
            *M2C_FIELD(var_16_2, void ***, 0xA0) = M2C_FIELD(var_16_2, void **, 0x9C);
            temp_3_13 = (M2C_FIELD(var_16_2, s32 *, 0x30) * 8) + &D_0055D498;
            M2C_FIELD(temp_3_13, u16 *, 4) = (u16) (M2C_FIELD(temp_3_13, u16 *, 4) - 1);
            temp_3_14 = M2C_FIELD(var_16_2, void **, 8);
            if (temp_3_14 == NULL) {
                M2C_FIELD(((M2C_FIELD(var_16_2, u16 *, 0x88) * 8) + &D_0055E230), void ***, 4) = (void **) M2C_FIELD(var_16_2, void ***, 0xC);
            } else {
                M2C_FIELD(temp_3_14, void ***, 0xC) = (void **) M2C_FIELD(var_16_2, void ***, 0xC);
            }
            *M2C_FIELD(var_16_2, void ***, 0xC) = M2C_FIELD(var_16_2, void **, 8);
            D_0055E220 -= 1;
            temp_4_2 = M2C_FIELD(var_16_2, s32 *, 0x8C);
            if (temp_4_2 != 0) {
                func_0029F768(temp_4_2);
            }
            temp_4_3 = M2C_FIELD(var_16_2, void **, 0x10);
            if (temp_4_3 != NULL) {
                temp_3_15 = M2C_FIELD(temp_4_3, s32 *, 0x38);
                if (temp_3_15 < 2) {
                    func_002AFFE0(temp_4_3);
                } else {
                    M2C_FIELD(temp_4_3, s32 *, 0x38) = (s32) (temp_3_15 - 1);
                }
            }
            func_00299800(var_16_2);
            var_16_2 = temp_18_2;
            if (temp_18_2 != NULL) {
                temp_3_16 = M2C_FIELD(temp_18_2, u32 *, 0x7C);
                if ((temp_3_16 != 0) && ((u32) D_0055CE30 >= temp_3_16)) {
                    goto loop_50;
                }
            }
        }
    }
    func_002A4920(sp0);
}

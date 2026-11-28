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

M2C_UNK func_004D5320(s32);                         /* extern */
s32 func_004D8BC0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_005030F0(M2C_UNK *);                   /* extern */
M2C_UNK func_00503240(M2C_UNK *);                   /* extern */
M2C_UNK func_00503360(s16);                         /* extern */
M2C_UNK func_00503898(void *);                      /* extern */
M2C_UNK func_00503AE0(void *);                      /* extern */
M2C_UNK func_00503CA0(M2C_UNK *, M2C_UNK, s32, s32, M2C_UNK *); /* extern */
extern M2C_UNK D_00821380;
extern M2C_UNK D_00821580;
extern M2C_UNK D_00821584;
extern M2C_UNK D_0083F0C0;
extern M2C_UNK func_00504420;

void func_00503E10(void) {
    M2C_UNK *temp_17;
    M2C_UNK *var_16;
    M2C_UNK *var_16_2;
    M2C_UNK var_5;
    s16 *var_3;
    s16 *var_3_2;
    s16 temp_2;
    s16 temp_2_3;
    s16 temp_2_4;
    s32 temp_2_2;
    s32 temp_3;
    s32 var_17;
    s32 var_17_2;
    s32 var_18;
    s32 var_7;
    s32 var_7_2;
    u8 temp_7;
    u8 var_4;
    void *var_16_3;

    var_5 = 0x10;
    var_7 = 0;
    var_4 = M2C_FIELD(&D_0083F0C0, u8 *, 0x44);
    M2C_FIELD(&D_00821380, s8 *, 3) = 0x10;
    M2C_FIELD(&D_00821380, s8 *, 0x202) = (s8) (M2C_FIELD(&D_0083F0C0, u8 *, 0x40) + var_4);
    M2C_FIELD(&D_00821380, u8 *, 0x200) = 0U;
    M2C_FIELD(&D_00821380, u8 *, 0x201) = 0U;
    if ((s32) M2C_FIELD(&D_0083F0C0, u8 *, 0x40) > 0) {
        var_4 = (u8) &D_0083F0C0;
        var_5 = -1;
        var_3 = (u8) &D_0083F0C0 + 0x8C;
        do {
            *var_3 = -1;
            var_7 += 1;
            var_3 += 0x110;
        } while (var_7 < M2C_FIELD((u8) &D_0083F0C0, s32 *, 0x40));
    }
    var_7_2 = 0;
    if ((s32) M2C_FIELD(&D_0083F0C0, u8 *, 0x44) > 0) {
        var_4 = (u8) &D_0083F0C0;
        var_5 = -1;
        var_3_2 = (u8) &D_0083F0C0 + 0x4CC;
        do {
            *var_3_2 = -1;
            var_7_2 += 1;
            var_3_2 += 0x68;
        } while (var_7_2 < M2C_FIELD((u8) &D_0083F0C0, s32 *, 0x44));
    }
    func_00503CA0((M2C_UNK *) var_4, var_5, (s32) M2C_FIELD(&D_0083F0C0, u8 *, 0x40), var_7_2, &D_0083F0C0);
    if (M2C_FIELD(&D_0083F0C0, s64 *, 0x50) == 0) {
loop_8:
        func_004D8BC0(&D_0083F0C0, 1, 1, &D_00821580, 0x90, &D_00821580, 0x90, &func_00504420, &D_00821580);
        func_004D5320(M2C_FIELD(&D_0083F0C0, s32 *, 0x28));
        if ((s32) M2C_FIELD(&D_0083F0C0, s64 *, 0x50) != M2C_FIELD(&D_00821580, u8 *, 0)) {
            M2C_FIELD(&D_0083F0C0, s64 *, 0x50) = (s32) M2C_FIELD(&D_00821580, u8 *, 0);
        }
        if (M2C_FIELD(&D_0083F0C0, s32 *, 0x54) != M2C_FIELD(&D_00821580, u8 *, 1)) {
            M2C_FIELD(&D_0083F0C0, s32 *, 0x54) = (s32) M2C_FIELD(&D_00821580, u8 *, 1);
        }
        temp_3 = (s32) M2C_FIELD(&D_0083F0C0, u8 *, 0x40) + (s32) M2C_FIELD(&D_0083F0C0, u8 *, 0x44);
        if (temp_3 > 0) {
            var_17 = temp_3;
            var_16 = &D_00821584;
            do {
                temp_2 = M2C_FIELD(var_16, s16 *, 2);
                switch (temp_2) {                   /* switch 1; irregular */
                case 0:                             /* switch 1 */
                    func_00503360(M2C_FIELD(var_16, s16 *, 4));
                    break;
                case 1:                             /* switch 1 */
                    func_005030F0(var_16);
                    break;
                case 2:                             /* switch 1 */
                    func_00503240(var_16);
                    break;
                }
                var_17 -= 1;
                var_16 += 0x10;
            } while (var_17 != 0);
        }
        if (M2C_FIELD(&D_0083F0C0, s64 *, 0x50) == 0) {
            goto loop_8;
        }
    }
loop_26:
    temp_17 = &D_00821380 + 0x200;
    if (M2C_FIELD(&D_00821380, u8 *, 0x200) == (s32) M2C_FIELD(&D_0083F0C0, s64 *, 0x50)) {
        if (M2C_FIELD(&D_00821380, u8 *, 0x201) == M2C_FIELD(&D_0083F0C0, s32 *, 0x54)) {

        } else {
            goto block_30;
        }
    } else {
block_30:
        func_004D8BC0(&D_0083F0C0, 1, 1, temp_17, 0x90, temp_17, 0x90, &func_00504420, temp_17);
        func_004D5320(M2C_FIELD(&D_0083F0C0, s32 *, 0x28));
        if ((s32) M2C_FIELD(&D_0083F0C0, s64 *, 0x50) != M2C_FIELD(&D_00821380, u8 *, 0x200)) {
            M2C_FIELD(&D_0083F0C0, s64 *, 0x50) = (s32) M2C_FIELD(&D_00821380, u8 *, 0x200);
        }
        temp_7 = M2C_FIELD(temp_17, u8 *, 1);
        if (M2C_FIELD(&D_0083F0C0, s32 *, 0x54) != temp_7) {
            M2C_FIELD(&D_0083F0C0, s32 *, 0x54) = (s32) temp_7;
        }
        temp_2_2 = (s32) M2C_FIELD(&D_0083F0C0, u8 *, 0x40) + (s32) M2C_FIELD(&D_0083F0C0, u8 *, 0x44);
        if (temp_2_2 > 0) {
            var_16_2 = &D_00821380 + 0x204;
            var_17_2 = temp_2_2;
            do {
                temp_2_3 = M2C_FIELD(var_16_2, s16 *, 2);
                switch (temp_2_3) {                 /* switch 2; irregular */
                case 0:                             /* switch 2 */
                    func_00503360(M2C_FIELD(var_16_2, s16 *, 4));
                    break;
                case 1:                             /* switch 2 */
                    func_005030F0(var_16_2);
                    break;
                case 2:                             /* switch 2 */
                    func_00503240(var_16_2);
                    break;
                }
                var_17_2 -= 1;
                var_16_2 += 0x10;
            } while (var_17_2 != 0);
        }
    }
    func_004D8BC0(&D_0083F0C0, 2, 1, &D_00821380, 0x1D0, &D_00821380, 0x1D0, &func_00504420, &D_00821380);
    func_004D5320(M2C_FIELD(&D_0083F0C0, s32 *, 0x28));
    if (M2C_FIELD(&D_0083F0C0, s32 *, 0x3C) != 0) {
        if (func_004D8BC0(&D_0083F0C0, 4, 1, NULL, 0, NULL, 0, &func_00504420, NULL) < 0) {
            M2C_FIELD(&D_0083F0C0, s32 *, 0x3C) = 0;
        } else {
            func_004D5320(M2C_FIELD(&D_0083F0C0, s32 *, 0x28));
            M2C_FIELD(&D_0083F0C0, s32 *, 0x3C) = 0;
        }
        goto loop_26;
    }
    if ((s32) M2C_FIELD(&D_0083F0C0, s64 *, 0x50) != M2C_FIELD(&D_00821380, u8 *, 0)) {
        M2C_FIELD(&D_0083F0C0, s64 *, 0x50) = (s32) M2C_FIELD(&D_00821380, u8 *, 0);
    }
    if (M2C_FIELD(&D_0083F0C0, s32 *, 0x54) != M2C_FIELD(&D_00821380, u8 *, 1)) {
        M2C_FIELD(&D_0083F0C0, s32 *, 0x54) = (s32) M2C_FIELD(&D_00821380, u8 *, 1);
    }
    var_18 = 0;
    if (M2C_FIELD(&D_00821380, u8 *, 2) == 0) {
        goto loop_26;
    }
    var_16_3 = &D_00821380 + 4;
    do {
        temp_2_4 = M2C_FIELD(var_16_3, s16 *, 4);
        if (temp_2_4 == 1) {
            func_00503898(var_16_3);
        } else if (temp_2_4 == 2) {
            func_00503AE0(var_16_3);
        }
        var_18 += 1;
        var_16_3 += 0x1C;
    } while (var_18 < (s32) M2C_FIELD(&D_00821380, u8 *, 2));
    goto loop_26;
}

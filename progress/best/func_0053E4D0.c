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

void *func_004BD7E0(M2C_UNK, s32);                  /* extern */
u32 func_004BD800(s32, M2C_UNK);                    /* extern */
M2C_UNK func_00539F50(void *);                      /* extern */
extern s32 D_00567B90;
extern s32 D_00567B94;
extern M2C_UNK D_005E0050;

void *func_0053E4D0(void *arg0) {
    s32 temp_5;
    s32 var_19;
    s32 var_19_2;
    u32 temp_2_2;
    u32 temp_2_4;
    u32 temp_4;
    u32 temp_4_2;
    u32 temp_4_3;
    u32 temp_hi;
    u32 temp_hi_2;
    void *temp_2;
    void *temp_2_3;
    void *var_16;
    void *var_16_2;
    void *var_22;

    if (M2C_FIELD(arg0, s32 *, 0x18) != 1) {
        temp_5 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_5 >= M2C_FIELD(arg0, s32 *, 0)) {
            goto block_15;
        }
        if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
block_15:
            if (M2C_FIELD(arg0, u32 *, 0x1C) == 0) {
                temp_2 = func_004BD7E0(0x1D0, M2C_FIELD(arg0, s32 *, 0xC));
                M2C_FIELD(temp_2, M2C_UNK **, 0x1C4) = &D_005E0050;
                var_22 = temp_2;
                M2C_FIELD(temp_2, s16 *, 0x148) = 0;
                func_00539F50(temp_2 + 0x178);
                D_00567B90 += 1;
                D_00567B94 += 0x20;
            } else {
                temp_2_2 = func_004BD800(M2C_FIELD(arg0, u32 *, 0x1C) + 0x1D0, 0x63);
                temp_4 = M2C_FIELD(arg0, u32 *, 0x1C);
                var_19 = 0;
                temp_hi = temp_2_2 % temp_4;
                var_16 = temp_2_2 + (temp_4 - temp_hi);
                M2C_FIELD(var_16, s8 *, -1) = (s8) ((temp_hi != 0) ? temp_hi : temp_4);
                var_22 = var_16;
                do {
                    M2C_FIELD(var_16, M2C_UNK **, 0x1C4) = &D_005E0050;
                    M2C_FIELD(var_16, s16 *, 0x148) = 0;
                    var_19 -= 1;
                    func_00539F50(var_16 + 0x178);
                    var_16 += 0x1D0;
                    D_00567B90 += 1;
                    D_00567B94 += 0x20;
                } while (var_19 != 0xFFFFFFFF);
            }
            M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
        } else {
            M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_5 + 1);
            var_22 = M2C_FIELD(arg0, s32 *, 0x10) + (temp_5 * 0x1D0);
        }
    } else {
        temp_4_2 = M2C_FIELD(arg0, u32 *, 0x1C);
        if (temp_4_2 == 0) {
            temp_2_3 = func_004BD7E0(0x1D0, M2C_FIELD(arg0, s32 *, 0xC));
            M2C_FIELD(temp_2_3, M2C_UNK **, 0x1C4) = &D_005E0050;
            var_22 = temp_2_3;
            M2C_FIELD(temp_2_3, s16 *, 0x148) = 0;
            func_00539F50(temp_2_3 + 0x178);
            D_00567B90 += 1;
            D_00567B94 += 0x20;
        } else {
            temp_2_4 = func_004BD800(temp_4_2 + 0x1D0, 0x63);
            temp_4_3 = M2C_FIELD(arg0, u32 *, 0x1C);
            var_19_2 = 0;
            temp_hi_2 = temp_2_4 % temp_4_3;
            var_16_2 = temp_2_4 + (temp_4_3 - temp_hi_2);
            M2C_FIELD(var_16_2, s8 *, -1) = (s8) ((temp_hi_2 != 0) ? temp_hi_2 : temp_4_3);
            var_22 = var_16_2;
            do {
                M2C_FIELD(var_16_2, M2C_UNK **, 0x1C4) = &D_005E0050;
                M2C_FIELD(var_16_2, s16 *, 0x148) = 0;
                var_19_2 -= 1;
                func_00539F50(var_16_2 + 0x178);
                var_16_2 += 0x1D0;
                D_00567B90 += 1;
                D_00567B94 += 0x20;
            } while (var_19_2 != 0xFFFFFFFF);
        }
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) + 1);
    }
    return var_22;
}

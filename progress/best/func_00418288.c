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

M2C_UNK func_003E6A70(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_003ED8D8(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_003F6B28(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_003F9EA0(s32, s32, void *, s32, f32, f32, f32, f32); /* extern */
extern s32 D_00567B10;
extern s32 D_00567B14;

void func_00418288(void *arg0, void *arg1) {
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f14;
    s32 temp_3;
    s32 temp_3_2;
    s32 var_16;
    s32 var_16_2;
    s32 var_19;
    void *temp_2;
    void *temp_2_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;

    if (M2C_FIELD(arg1, s32 *, 0x10) == 4) {
        temp_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 4);
        temp_3 = M2C_FIELD(temp_2, s32 *, 0x1CC);
        var_16 = temp_3;
        if (temp_3 != 0) {
            M2C_FIELD(temp_2, s32 *, 0x1CC) = 0;
            func_003ED8D8(M2C_FIELD(temp_2, s32 *, 0x14), 0xF, 0);
        } else {
            var_16 = 0;
        }
        var_19 = var_16;
        if (D_00567B10 != 0) {
            goto block_10;
        }
    } else {
        temp_2_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 4);
        temp_3_2 = M2C_FIELD(temp_2_2, s32 *, 0x1CC);
        var_16_2 = temp_3_2;
        if (temp_3_2 != 1) {
            M2C_FIELD(temp_2_2, s32 *, 0x1CC) = 1;
            func_003ED8D8(M2C_FIELD(temp_2_2, s32 *, 0x14), 0xF, 1);
        } else {
            var_16_2 = 1;
        }
        var_19 = var_16_2;
block_10:
        if (D_00567B14 == 1) {
            temp_3_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 4);
            if (M2C_FIELD(temp_3_3, s32 *, 0x1CC) != 0) {
                M2C_FIELD(temp_3_3, s32 *, 0x1CC) = 0;
                func_003ED8D8(M2C_FIELD(temp_3_3, s32 *, 0x14), 0xF, 0);
            }
        }
        temp_3_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 4);
        if (M2C_FIELD(temp_3_4, s32 *, 0x240) != 0) {
            M2C_FIELD(temp_3_4, s32 *, 0x240) = 0;
            func_003ED8D8(M2C_FIELD(temp_3_4, s32 *, 0x14), 0x2C, 0);
        }
        temp_3_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 4);
        if (M2C_FIELD(temp_3_5, s32 *, 0x190) != 0) {
            M2C_FIELD(temp_3_5, s32 *, 0x190) = 0;
            func_003ED8D8(M2C_FIELD(temp_3_5, s32 *, 0x14), 0, 0);
        }
        temp_3_6 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 4);
        if (M2C_FIELD(temp_3_6, s32 *, 0x1A0) != 0) {
            M2C_FIELD(temp_3_6, s32 *, 0x1A0) = 0;
            func_003ED8D8(M2C_FIELD(temp_3_6, s32 *, 0x14), 4, 0);
        }
        func_003E6A70(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 4), M2C_FIELD(arg1, s32 *, 0x10), 0);
        func_003F6B28(M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 0x34), 0);
        temp_f12 = M2C_FIELD(arg1, f32 *, 0x30);
        temp_f14 = -temp_f12;
        temp_f12_2 = 2.0f * temp_f12;
        func_003F9EA0(M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 0xC), arg1 + 0x20, M2C_FIELD(arg1, s32 *, 0x38), temp_f12_2, temp_f12_2, temp_f14, temp_f14);
        temp_3_7 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 4);
        if (M2C_FIELD(temp_3_7, s32 *, 0x190) != 1) {
            M2C_FIELD(temp_3_7, s32 *, 0x190) = 1;
            func_003ED8D8(M2C_FIELD(temp_3_7, s32 *, 0x14), 0, 1);
        }
        temp_3_8 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 4);
        if (M2C_FIELD(temp_3_8, s32 *, 0x1A0) != 1) {
            M2C_FIELD(temp_3_8, s32 *, 0x1A0) = 1;
            func_003ED8D8(M2C_FIELD(temp_3_8, s32 *, 0x14), 4, 1);
        }
        temp_3_9 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 4);
        if (M2C_FIELD(temp_3_9, s32 *, 0x1CC) != var_19) {
            M2C_FIELD(temp_3_9, s32 *, 0x1CC) = var_19;
            func_003ED8D8(M2C_FIELD(temp_3_9, s32 *, 0x14), 0xF, var_19);
        }
    }
}

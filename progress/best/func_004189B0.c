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

M2C_UNK func_003E6658(void *, M2C_UNK);             /* extern */
M2C_UNK func_003E6A70(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_003ED8D8(s32, M2C_UNK, s32);           /* extern */
f32 func_003F2868(s32, M2C_UNK, f32);               /* extern */
M2C_UNK func_003F6B28(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_003FAB38(s32, s32, void *, s32, f32, f32); /* extern */
extern void *D_0055F930;

void func_004189B0(void *arg0, void *arg1) {
    f32 temp_f20;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_6;
    s32 var_16;
    s32 var_16_2;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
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
    } else {
        temp_2_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 4);
        temp_3_2 = M2C_FIELD(temp_2_2, s32 *, 0x1CC);
        var_16 = temp_3_2;
        if (temp_3_2 != 1) {
            M2C_FIELD(temp_2_2, s32 *, 0x1CC) = 1;
            func_003ED8D8(M2C_FIELD(temp_2_2, s32 *, 0x14), 0xF, 1);
        } else {
            var_16 = 1;
        }
    }
    temp_3_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 4);
    if (M2C_FIELD(temp_3_3, s32 *, 0x240) != 0) {
        M2C_FIELD(temp_3_3, s32 *, 0x240) = 0;
        func_003ED8D8(M2C_FIELD(temp_3_3, s32 *, 0x14), 0x2C, 0);
    }
    func_003E6658(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 4), 0);
    temp_16 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 4);
    if (M2C_FIELD(temp_16, s32 *, 0x1BC) != 0) {
        M2C_FIELD(temp_16, s32 *, 0x1BC) = 0;
        func_003ED8D8(M2C_FIELD(temp_16, s32 *, 0x14), 0xB, 0);
    }
    if (M2C_FIELD(temp_16, s32 *, 0x1A4) != 0) {
        M2C_FIELD(temp_16, s32 *, 0x1A4) = 0;
        func_003ED8D8(M2C_FIELD(temp_16, s32 *, 0x14), 5, 0);
    }
    if (M2C_FIELD(arg1, s32 *, 0) == 4) {
        temp_3_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 4);
        if (M2C_FIELD(temp_3_4, s32 *, 0x190) != 0) {
            M2C_FIELD(temp_3_4, s32 *, 0x190) = 0;
            func_003ED8D8(M2C_FIELD(temp_3_4, s32 *, 0x14), 0, 0);
        }
    }
    temp_2_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 4);
    temp_6 = M2C_FIELD(temp_2_3, s32 *, 0x1A0);
    var_16_2 = temp_6;
    if (temp_6 != 0) {
        M2C_FIELD(temp_2_3, s32 *, 0x1A0) = 0;
        func_003ED8D8(M2C_FIELD(temp_2_3, s32 *, 0x14), 4, 0);
    } else {
        var_16_2 = 0;
    }
    func_003E6A70(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 4), M2C_FIELD(arg1, s32 *, 0x10), 0);
    temp_3_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 4);
    if (M2C_FIELD(temp_3_5, s32 *, 0x190) != 1) {
        M2C_FIELD(temp_3_5, s32 *, 0x190) = 1;
        func_003ED8D8(M2C_FIELD(temp_3_5, s32 *, 0x14), 0, 1);
    }
    temp_3_6 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 4);
    if (M2C_FIELD(temp_3_6, s32 *, 0x1A4) != 0) {
        M2C_FIELD(temp_3_6, s32 *, 0x1A4) = 0;
        func_003ED8D8(M2C_FIELD(temp_3_6, s32 *, 0x14), 5, 0);
    }
    temp_f20 = func_003F2868(M2C_FIELD(D_0055F930, s32 *, 0x14), 1, 1.0f);
    func_003F6B28(M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 0x34), 0);
    func_003FAB38(M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 0xC), arg1 + 0x20, M2C_FIELD(arg1, u32 *, 0x3C) & 0xFF & 1, M2C_FIELD(arg1, f32 *, 0x40), M2C_FIELD(arg1, f32 *, 0x30));
    temp_3_7 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 4);
    if (M2C_FIELD(temp_3_7, s32 *, 0x1A0) != var_16_2) {
        M2C_FIELD(temp_3_7, s32 *, 0x1A0) = var_16_2;
        func_003ED8D8(M2C_FIELD(temp_3_7, s32 *, 0x14), 4, var_16_2);
    }
    func_003F2868(M2C_FIELD(D_0055F930, s32 *, 0x14), 1, temp_f20);
    if (M2C_FIELD(arg1, s32 *, 0) == 4) {
        temp_3_8 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 4);
        if (M2C_FIELD(temp_3_8, s32 *, 0x190) != 1) {
            M2C_FIELD(temp_3_8, s32 *, 0x190) = 1;
            func_003ED8D8(M2C_FIELD(temp_3_8, s32 *, 0x14), 0, 1);
        }
    }
    temp_3_9 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 4);
    if (M2C_FIELD(temp_3_9, s32 *, 0x1CC) != var_16) {
        M2C_FIELD(temp_3_9, s32 *, 0x1CC) = var_16;
        func_003ED8D8(M2C_FIELD(temp_3_9, s32 *, 0x14), 0xF, var_16);
    }
}

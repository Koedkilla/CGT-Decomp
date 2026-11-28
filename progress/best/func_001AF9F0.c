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

u32 func_0014E028(s32, void *, u32, s32, s32);      /* extern */
M2C_UNK func_003F6B28(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_003F7980(void *, M2C_UNK, s32, s32, M2C_UNK); /* extern */
extern s32 D_00553C70;
extern M2C_UNK D_006233CC;
extern M2C_UNK D_00833640;

void func_001AF9F0(void) {
    M2C_UNK var_5;
    s32 temp_16;
    s32 temp_18;
    s32 temp_19;
    s32 temp_20;
    s32 temp_21;
    s32 temp_7;
    s32 temp_8;
    s32 var_4;
    u32 temp_2;
    u32 temp_3;
    u32 temp_6;
    u32 temp_6_2;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_4_5;
    void *temp_4_6;
    void *var_4_2;

    temp_2 = M2C_FIELD(M2C_FIELD(&D_00833640, void **, 0x14), u32 *, 8);
    temp_3 = M2C_FIELD(M2C_FIELD(&D_00833640, void **, 0x14), u32 *, 0xC);
    temp_8 = M2C_FIELD(M2C_FIELD(&D_00833640, void **, 0x14), s32 *, 4);
    temp_6 = temp_3 >> 0x1F;
    temp_7 = M2C_FIELD(M2C_FIELD(&D_00833640, void **, 0x14), s32 *, 0);
    temp_19 = temp_8 + ((s32) (temp_3 + temp_6) >> 1);
    temp_18 = temp_7 + ((s32) (temp_2 + (temp_2 >> 0x1F)) >> 1);
    temp_6_2 = func_0014E028(M2C_FIELD(&D_00833640, s32 *, 0), M2C_FIELD(&D_00833640, void **, 0x14), temp_6, temp_7, temp_8);
    temp_21 = M2C_FIELD(M2C_FIELD(&D_006233CC, void **, 0), s32 *, 0x54);
    if (M2C_FIELD(&D_00833640, s32 *, 0x1C) & 0x20000) {
        var_4 = 0x80E4F80E;
    } else {
        var_4 = (M2C_FIELD(&D_00833640, s32 *, 0x1C) & 0x10000) ? 0x8090FF30 : 0x80FFFFFF;
    }
    temp_20 = var_4 & 0xFFFFFF;
    temp_16 = M2C_FIELD(M2C_FIELD(&D_00833640, void **, 4), s32 *, 0xC) & 0xFF000000;
    switch (temp_6_2) {
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 11:
    case 12:
        temp_4 = M2C_FIELD(&D_006233CC, void **, 0x33CC);
        if (D_00553C70 == 1) {
            func_003F6B28(temp_4, 0x80000000, 0);
            func_003F7980(M2C_FIELD(&D_006233CC, void **, 0x33CC), 5, temp_18 + 1, temp_19 + 1, 0);
        }
        func_003F6B28(temp_4, temp_20 | temp_16, 0);
        var_5 = 5;
block_20:
        func_003F7980(M2C_FIELD(&D_006233CC, void **, 0x33CC), var_5, temp_18, temp_19, 0);
        var_4_2 = M2C_FIELD(&D_006233CC, void **, 0x33CC);
        break;
    case 1:
        temp_4_2 = M2C_FIELD(&D_006233CC, void **, 0x33CC);
        if (D_00553C70 == 1) {
            func_003F6B28(temp_4_2, 0x80000000, 0);
            func_003F7980(M2C_FIELD(&D_006233CC, void **, 0x33CC), 6, temp_18 + 1, temp_19 + 1, 0);
        }
        func_003F6B28(temp_4_2, temp_20 | temp_16, 0);
        var_5 = 6;
        goto block_20;
    case 2:
        temp_4_3 = M2C_FIELD(&D_006233CC, void **, 0x33CC);
        if (D_00553C70 == 1) {
            func_003F6B28(temp_4_3, 0x80000000, 0);
            func_003F7980(M2C_FIELD(&D_006233CC, void **, 0x33CC), 0xD, temp_18 + 1, temp_19 + 1, 0);
        }
        func_003F6B28(temp_4_3, temp_20 | temp_16, 0);
        var_5 = 0xD;
        goto block_20;
    case 3:
        temp_4_4 = M2C_FIELD(&D_006233CC, void **, 0x33CC);
        if (D_00553C70 == 1) {
            func_003F6B28(temp_4_4, 0x80000000, 0);
            func_003F7980(M2C_FIELD(&D_006233CC, void **, 0x33CC), 0xB, temp_18 + 1, temp_19 + 1, 0);
        }
        func_003F6B28(temp_4_4, temp_20 | temp_16, 0);
        var_5 = 0xB;
        goto block_20;
    case 10:
        temp_4_5 = M2C_FIELD(&D_006233CC, void **, 0x33CC);
        if (D_00553C70 == 1) {
            func_003F6B28(temp_4_5, 0x80000000, 0);
            func_003F7980(M2C_FIELD(&D_006233CC, void **, 0x33CC), 9, temp_18 + 1, temp_19 + 1, 0);
        }
        func_003F6B28(temp_4_5, temp_20 | temp_16, 0);
        var_5 = 9;
        goto block_20;
    case 13:
        temp_4_6 = M2C_FIELD(&D_006233CC, void **, 0x33CC);
        if (D_00553C70 == 1) {
            func_003F6B28(temp_4_6, 0x80000000, 0);
            func_003F7980(M2C_FIELD(&D_006233CC, void **, 0x33CC), 5, temp_18 + 1, temp_19 + 1, 0);
        }
        func_003F6B28(temp_4_6, temp_20 | temp_16, 0);
        func_003F7980(M2C_FIELD(&D_006233CC, void **, 0x33CC), 5, temp_18, temp_19, 0);
        /* fallthrough */
    default:
        var_4_2 = M2C_FIELD(&D_006233CC, void **, 0);
        break;
    }
    func_003F6B28(var_4_2, temp_21, 0);
}

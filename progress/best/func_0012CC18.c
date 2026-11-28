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

M2C_UNK func_0012CD40(void *);                      /* extern */
M2C_UNK func_0012E740(void *);                      /* extern */
M2C_UNK func_002F0AA8(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_002F0B38(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_00317B00(M2C_UNK);                     /* extern */
extern s32 D_0055EE40;
extern M2C_UNK D_005D5BE8;

void *func_0012CC18(void *arg0) {
    s32 var_6;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_5;
    void *temp_5_2;
    void *temp_7;

    func_00317B00(1);
    temp_4 = M2C_FIELD(arg0, void **, 0x2C);
    M2C_FIELD(arg0, M2C_UNK **, 0x4C) = &D_005D5BE8;
    M2C_FIELD(arg0, u8 *, 0x45) = (u8) (M2C_FIELD(arg0, u8 *, 0x45) | 1);
    if (temp_4 != NULL) {
        M2C_FIELD(temp_4, s32 *, 0) = (s32) (M2C_FIELD(temp_4, s32 *, 0) | 0x1000);
    }
    func_002F0AA8(M2C_FIELD(arg0, void **, 0x2C), 1, 1);
    func_002F0B38(M2C_FIELD(arg0, void **, 0x2C), 1, 0);
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    func_0012E740(arg0);
    temp_4_2 = M2C_FIELD(arg0, void **, 0x2C);
    M2C_FIELD(temp_4_2, s32 *, 8) = (s32) (M2C_FIELD(temp_4_2, s32 *, 8) | 0x800000);
    temp_5 = M2C_FIELD(arg0, void **, 0x2C);
    temp_2 = M2C_FIELD(temp_5, void **, 0xB4);
    var_6 = 0;
    if (temp_2 != NULL) {
        var_6 = M2C_FIELD(temp_2, s32 *, 0xC) == 2;
    }
    if (var_6 != 0) {
        M2C_FIELD(temp_5, s32 *, 0) = (s32) (M2C_FIELD(temp_5, s32 *, 0) & 0xFFFFFFFD);
        if (D_0055EE40 == 0) {
            temp_5_2 = M2C_FIELD(arg0, void **, 0x2C);
            temp_2_2 = M2C_FIELD(temp_5_2, void **, 0x1C4);
            M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *, s32), 0x54)(temp_5_2 + M2C_FIELD(temp_2_2, s16 *, 0x50), temp_5_2, var_6);
            temp_7 = M2C_FIELD(arg0, void **, 0x2C);
            temp_2_3 = M2C_FIELD(temp_7, void **, 0x1C4);
            M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, void *), 0x5C)(temp_7 + M2C_FIELD(temp_2_3, s16 *, 0x58), 0, 0, temp_7);
        }
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 2);
    }
    func_0012CD40(arg0);
    return arg0;
}

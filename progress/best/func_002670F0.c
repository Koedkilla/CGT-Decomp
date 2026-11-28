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

s32 func_00193260(void *, M2C_UNK, u8);             /* extern */
s32 func_00193308(void *, M2C_UNK, u16);            /* extern */
s32 func_00193348(void *, M2C_UNK);                 /* extern */
s32 func_001933A0(void *, M2C_UNK);                 /* extern */
s32 func_001933F8(void *, M2C_UNK, void *);         /* extern */
s32 func_00193470(void *, s32);                     /* extern */
extern void *D_00552050;

void func_002670F0(void *arg0, void *arg1) {
    s16 var_5;
    s16 var_5_2;
    s32 temp_19;
    s32 var_5_3;
    s32 var_5_6;
    s32 var_5_7;
    s32 var_5_8;
    s32 var_5_9;
    s32 var_7;
    u16 var_18;
    u16 var_18_2;
    u16 var_18_3;
    u16 var_5_4;
    u16 var_5_5;
    u16 var_6;
    u16 var_6_3;
    u16 var_6_4;
    u8 var_6_2;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_12;
    void *temp_2_13;
    void *temp_2_14;
    void *temp_2_15;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_4_5;
    void *temp_4_6;
    void *temp_4_7;
    void *temp_4_8;
    void *temp_6;
    void *temp_6_2;

    M2C_FIELD(arg0, s32 *, 0xC8) = (s32) (M2C_FIELD(D_00552050, s32 *, 8) == 0);
    temp_2 = M2C_FIELD(arg1, void **, 0x8F4);
    temp_19 = M2C_FIELD(temp_2, s32 *, 0x28);
    var_6 = 0;
    if (temp_2 != NULL) {
        var_6 = M2C_FIELD(temp_2, u16 *, 0xA);
    }
    var_5 = 0;
    if (M2C_FIELD(arg1, void **, 0x8F4) != NULL) {
        var_5 = M2C_FIELD(M2C_FIELD(arg1, void **, 0x8F4), s16 *, 0xC);
    }
    temp_2_2 = arg0 + 0xCC;
    M2C_FIELD(temp_2_2, s32 *, 4) = (s32) (M2C_FIELD(temp_2_2, s32 *, 4) + var_6);
    M2C_FIELD(temp_2_2, s32 *, 8) = (s32) (M2C_FIELD(temp_2_2, s32 *, 8) + var_5);
    temp_2_3 = M2C_FIELD(arg1, void **, 0x8F4);
    var_6_2 = 0;
    if (temp_2_3 != NULL) {
        var_6_2 = M2C_FIELD(temp_2_3, u8 *, 0x1E);
    }
    var_5_2 = 0;
    if (M2C_FIELD(arg1, void **, 0x8F4) != NULL) {
        var_5_2 = M2C_FIELD(M2C_FIELD(arg1, void **, 0x8F4), s16 *, 0xE);
    }
    temp_2_4 = arg0 + 0xDC;
    M2C_FIELD(temp_2_4, s32 *, 4) = (s32) (M2C_FIELD(temp_2_4, s32 *, 4) + var_6_2);
    M2C_FIELD(temp_2_4, s32 *, 8) = (s32) (M2C_FIELD(temp_2_4, s32 *, 8) + var_5_2);
    temp_4 = M2C_FIELD(arg1, void **, 0x8F4);
    var_5_3 = 0;
    if (temp_4 != NULL) {
        var_5_3 = func_00193260(temp_4, 0, var_6_2);
    }
    temp_2_5 = arg0 + 0xEC;
    M2C_FIELD(temp_2_5, s32 *, 8) = (s32) (M2C_FIELD(temp_2_5, s32 *, 8) + var_5_3);
    temp_2_6 = M2C_FIELD(arg1, void **, 0x8F4);
    var_6_3 = 0;
    if (temp_2_6 != NULL) {
        var_6_3 = M2C_FIELD(temp_2_6, u16 *, 6);
    }
    var_5_4 = 0;
    if (M2C_FIELD(arg1, void **, 0x8F4) != NULL) {
        var_5_4 = M2C_FIELD(M2C_FIELD(arg1, void **, 0x8F4), u16 *, 0x10);
    }
    temp_2_7 = arg0 + 0xFC;
    M2C_FIELD(temp_2_7, s32 *, 4) = (s32) (M2C_FIELD(temp_2_7, s32 *, 4) + var_6_3);
    M2C_FIELD(temp_2_7, s32 *, 8) = (s32) (M2C_FIELD(temp_2_7, s32 *, 8) + var_5_4);
    temp_2_8 = M2C_FIELD(arg1, void **, 0x8F4);
    var_6_4 = 0;
    if (temp_2_8 != NULL) {
        var_6_4 = M2C_FIELD(temp_2_8, u16 *, 0x12);
    }
    var_5_5 = 0;
    if (M2C_FIELD(arg1, void **, 0x8F4) != NULL) {
        var_5_5 = M2C_FIELD(M2C_FIELD(arg1, void **, 0x8F4), u16 *, 0x14);
    }
    temp_2_9 = arg0 + 0x10C;
    M2C_FIELD(temp_2_9, s32 *, 4) = (s32) (M2C_FIELD(temp_2_9, s32 *, 4) + var_6_4);
    M2C_FIELD(temp_2_9, s32 *, 8) = (s32) (M2C_FIELD(temp_2_9, s32 *, 8) + var_5_5);
    temp_2_10 = M2C_FIELD(arg1, void **, 0x8F4);
    var_18 = 0;
    if (temp_2_10 != NULL) {
        var_18 = M2C_FIELD(temp_2_10, u16 *, 0);
    }
    temp_4_2 = M2C_FIELD(arg1, void **, 0x8F4);
    var_5_6 = 0;
    if (temp_4_2 != NULL) {
        var_5_6 = func_00193308(temp_4_2, 0, var_6_4);
    }
    temp_2_11 = arg0 + 0x11C;
    M2C_FIELD(temp_2_11, s32 *, 4) = (s32) (M2C_FIELD(temp_2_11, s32 *, 4) + var_18);
    M2C_FIELD(temp_2_11, s32 *, 8) = (s32) (M2C_FIELD(temp_2_11, s32 *, 8) + var_5_6);
    temp_2_12 = M2C_FIELD(arg1, void **, 0x8F4);
    var_18_2 = 0;
    if (temp_2_12 != NULL) {
        var_18_2 = M2C_FIELD(temp_2_12, u16 *, 0x1A);
    }
    temp_4_3 = M2C_FIELD(arg1, void **, 0x8F4);
    var_5_7 = 0;
    if (temp_4_3 != NULL) {
        var_5_7 = func_00193348(temp_4_3, 0);
    }
    temp_2_13 = arg0 + 0x12C;
    M2C_FIELD(temp_2_13, s32 *, 4) = (s32) (M2C_FIELD(temp_2_13, s32 *, 4) + var_18_2);
    M2C_FIELD(temp_2_13, s32 *, 8) = (s32) (M2C_FIELD(temp_2_13, s32 *, 8) + var_5_7);
    temp_2_14 = M2C_FIELD(arg1, void **, 0x8F4);
    var_18_3 = 0;
    if (temp_2_14 != NULL) {
        var_18_3 = M2C_FIELD(temp_2_14, u16 *, 0x1C);
    }
    temp_4_4 = M2C_FIELD(arg1, void **, 0x8F4);
    var_5_8 = 0;
    if (temp_4_4 != NULL) {
        var_5_8 = func_001933A0(temp_4_4, 0);
    }
    temp_4_5 = arg0 + 0x13C;
    temp_6 = arg0 + 0x14C;
    M2C_FIELD(temp_4_5, s32 *, 4) = (s32) (M2C_FIELD(temp_4_5, s32 *, 4) + var_18_3);
    M2C_FIELD(temp_4_5, s32 *, 8) = (s32) (M2C_FIELD(temp_4_5, s32 *, 8) + var_5_8);
    M2C_FIELD(temp_6, s32 *, 8) = (s32) (M2C_FIELD(temp_6, s32 *, 8) + M2C_FIELD(M2C_FIELD(arg1, void **, 0x8F4), u16 *, 0x20));
    temp_4_6 = M2C_FIELD(arg1, void **, 0x8F4);
    var_5_9 = 0;
    if (temp_4_6 != NULL) {
        var_5_9 = func_001933F8(temp_4_6, 0, temp_6);
    }
    temp_2_15 = arg0 + 0x15C;
    M2C_FIELD(temp_2_15, s32 *, 8) = (s32) (M2C_FIELD(temp_2_15, s32 *, 8) + var_5_9);
    temp_4_7 = M2C_FIELD(arg1, void **, 0x8F4);
    var_7 = 0;
    if (temp_4_7 != NULL) {
        var_7 = func_00193470(temp_4_7, var_5_9);
    }
    temp_3 = arg0 + 0x16C;
    temp_4_8 = arg0 + 0x18C;
    temp_6_2 = arg0 + 0x19C;
    M2C_FIELD(temp_3, s32 *, 8) = (s32) (M2C_FIELD(temp_3, s32 *, 8) + var_7);
    M2C_FIELD(temp_4_8, s32 *, 8) = (s32) (M2C_FIELD(temp_4_8, s32 *, 8) + temp_19);
    M2C_FIELD(temp_6_2, s32 *, 8) = (s32) (M2C_FIELD(temp_6_2, s32 *, 8) + M2C_FIELD(M2C_FIELD(arg1, void **, 0x8F4), s32 *, 0x40));
}

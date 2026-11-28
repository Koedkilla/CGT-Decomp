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

M2C_UNK func_0017E0F8();                            /* extern */
M2C_UNK func_0017E218(void *, s64, s64, s64, s64);  /* extern */
M2C_UNK func_0017E340(void *, s64, s64, s64, s64);  /* extern */
s32 func_00191788(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_0017DDC8(void *arg0) {
    s64 temp_5;
    s64 temp_5_2;
    s64 temp_6;
    s64 temp_6_2;
    s64 temp_7;
    s64 temp_7_2;
    s64 temp_8;
    s64 temp_8_2;
    void *temp_4;
    void *temp_4_2;
    void *var_2;
    void *var_2_2;
    void *var_2_3;
    void *var_3;
    void *var_3_2;
    void *var_4;

    func_0017E0F8();
    M2C_FIELD(arg0, s32 *, 0x914) = 0;
    M2C_FIELD(arg0, s32 *, 0x918) = 0;
    M2C_FIELD(arg0, s32 *, 0x910) = 0x10000007;
    M2C_FIELD(arg0, s32 *, 0x91C) = func_00191788(0x50, 0, 7, 0);
    M2C_FIELD(arg0, s32 *, 0x9A0) = 0x60000000;
    var_2 = arg0 + 0x910;
    var_3 = arg0 + 0x9B0;
    M2C_FIELD(arg0, s32 *, 0x9A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x9A8) = 0;
    temp_4 = var_3;
    M2C_FIELD(arg0, s32 *, 0x9AC) = 0;
    do {
        temp_5 = M2C_FIELD(var_2, s64 *, 0);
        temp_6 = M2C_FIELD(var_2, s64 *, 8);
        temp_7 = M2C_FIELD(var_2, s64 *, 0x10);
        temp_8 = M2C_FIELD(var_2, s64 *, 0x18);
        M2C_FIELD(var_3, s64 *, 0) = temp_5;
        M2C_FIELD(var_3, s64 *, 8) = temp_6;
        M2C_FIELD(var_3, s64 *, 0x10) = temp_7;
        M2C_FIELD(var_3, s64 *, 0x18) = temp_8;
        var_2 += 0x20;
        var_3 += 0x20;
    } while (var_2 != temp_4);
    func_0017E218(arg0, temp_5, temp_6, temp_7, temp_8);
    M2C_FIELD(arg0, s32 *, 0xA54) = 0;
    M2C_FIELD(arg0, s32 *, 0xA58) = 0;
    M2C_FIELD(arg0, s32 *, 0xA50) = 0x10000007;
    M2C_FIELD(arg0, s32 *, 0xA5C) = func_00191788(0x50, 0, 7, 0);
    M2C_FIELD(arg0, s32 *, 0xAE0) = 0x60000000;
    var_2_2 = arg0 + 0xA50;
    var_3_2 = arg0 + 0xAF0;
    M2C_FIELD(arg0, s32 *, 0xAE4) = 0;
    M2C_FIELD(arg0, s32 *, 0xAE8) = 0;
    temp_4_2 = var_3_2;
    M2C_FIELD(arg0, s32 *, 0xAEC) = 0;
    do {
        temp_5_2 = M2C_FIELD(var_2_2, s64 *, 0);
        temp_6_2 = M2C_FIELD(var_2_2, s64 *, 8);
        temp_7_2 = M2C_FIELD(var_2_2, s64 *, 0x10);
        temp_8_2 = M2C_FIELD(var_2_2, s64 *, 0x18);
        M2C_FIELD(var_3_2, s64 *, 0) = temp_5_2;
        M2C_FIELD(var_3_2, s64 *, 8) = temp_6_2;
        M2C_FIELD(var_3_2, s64 *, 0x10) = temp_7_2;
        M2C_FIELD(var_3_2, s64 *, 0x18) = temp_8_2;
        var_2_2 += 0x20;
        var_3_2 += 0x20;
    } while (var_2_2 != temp_4_2);
    func_0017E340(arg0, temp_5_2, temp_6_2, temp_7_2, temp_8_2);
    M2C_FIELD(arg0, s32 *, 0xB94) = 0;
    M2C_FIELD(arg0, s32 *, 0xB98) = 0;
    M2C_FIELD(arg0, s32 *, 0xB90) = 0x10000015;
    M2C_FIELD(arg0, s32 *, 0xB9C) = func_00191788(0x50, 0, 0x15, 0);
    M2C_FIELD(arg0, s32 *, 0xCF0) = 0x60000000;
    M2C_FIELD(arg0, s32 *, 0xCF4) = 0;
    var_4 = arg0 + 0xD00;
    M2C_FIELD(arg0, s32 *, 0xCF8) = 0;
    var_2_3 = arg0 + 0xB90;
    M2C_FIELD(arg0, s32 *, 0xCFC) = 0;
    do {
        M2C_FIELD(var_4, s64 *, 0) = (s64) M2C_FIELD(var_2_3, s64 *, 0);
        M2C_FIELD(var_4, s64 *, 8) = (s64) M2C_FIELD(var_2_3, s64 *, 8);
        M2C_FIELD(var_4, s64 *, 0x10) = (s64) M2C_FIELD(var_2_3, s64 *, 0x10);
        M2C_FIELD(var_4, s64 *, 0x18) = (s64) M2C_FIELD(var_2_3, s64 *, 0x18);
        var_2_3 += 0x20;
        var_4 += 0x20;
    } while (var_2_3 != (arg0 + 0xCF0));
    M2C_FIELD(var_4, s64 *, 0) = (s64) M2C_FIELD(var_2_3, s64 *, 0);
    M2C_FIELD(var_4, s64 *, 8) = (s64) M2C_FIELD(var_2_3, s64 *, 8);
}

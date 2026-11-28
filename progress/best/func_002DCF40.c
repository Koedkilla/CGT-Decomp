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

M2C_UNK func_002DC800(void *);                      /* extern */
extern s32 D_00562140;

void *func_002DCF40(void *arg0) {
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_5;
    s32 var_18;
    s32 var_18_2;
    s32 var_9;
    s32 var_9_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_5;
    void *temp_4_6;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *var_16;
    void *var_16_2;

    var_16 = arg0 + 0xF50;
    var_18 = 9;
    M2C_FIELD(arg0, s64 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    do {
        var_18 -= 1;
        func_002DC800(var_16);
        M2C_FIELD(var_16, s32 *, 0x80) = 0;
        M2C_FIELD(var_16, s32 *, 0x84) = 0;
        M2C_FIELD(var_16, s32 *, 0x88) = 0;
        var_16 += 0x90;
    } while (var_18 != -1);
    var_16_2 = arg0 + 0x14F0;
    var_18_2 = 7;
    do {
        var_18_2 -= 1;
        func_002DC800(var_16_2);
        M2C_FIELD(var_16_2, s32 *, 0x80) = 0;
        M2C_FIELD(var_16_2, s32 *, 0x84) = 0;
        M2C_FIELD(var_16_2, s32 *, 0x88) = 0;
        var_16_2 += 0x90;
    } while (var_18_2 != -1);
    temp_4 = arg0 + 0x1970;
    M2C_FIELD(temp_4, s32 *, 4) = 0;
    temp_7 = arg0 + 0x1980;
    M2C_FIELD(temp_4, s32 *, 8) = 0;
    temp_6 = arg0 + 0x1990;
    temp_8 = arg0 + 0x19A0;
    var_9 = 9;
    temp_5 = D_00562140;
    D_00562140 += 1;
    M2C_FIELD(temp_4, s32 *, 0xC) = temp_5;
    M2C_FIELD(temp_7, void **, 4) = NULL;
    M2C_FIELD(temp_7, s32 *, 8) = 0;
    temp_4_2 = D_00562140;
    D_00562140 += 1;
    M2C_FIELD(temp_7, s32 *, 0xC) = temp_4_2;
    M2C_FIELD(temp_6, s32 *, 4) = 0;
    M2C_FIELD(temp_6, s32 *, 8) = 0;
    temp_4_3 = D_00562140;
    D_00562140 += 1;
    M2C_FIELD(temp_6, s32 *, 0xC) = temp_4_3;
    M2C_FIELD(temp_8, void **, 4) = NULL;
    M2C_FIELD(temp_8, s32 *, 8) = 0;
    temp_4_4 = D_00562140;
    D_00562140 += 1;
    M2C_FIELD(temp_8, s32 *, 0xC) = temp_4_4;
    do {
        temp_3 = M2C_FIELD(temp_7, void **, 4);
        temp_4_5 = (var_9 * 0x90) + arg0 + 0xF50;
        if (temp_3 != NULL) {
            M2C_FIELD(temp_4_5, void **, 0x84) = temp_3;
            M2C_FIELD(M2C_FIELD(temp_7, void **, 4), void **, 0x80) = temp_4_5;
        }
        M2C_FIELD(temp_7, void **, 4) = temp_4_5;
        var_9 -= 1;
        M2C_FIELD(temp_4_5, s32 *, 0x88) = (s32) M2C_FIELD(temp_7, s32 *, 0xC);
        M2C_FIELD(temp_7, s32 *, 8) = (s32) (M2C_FIELD(temp_7, s32 *, 8) + 1);
    } while (var_9 != -1);
    var_9_2 = 7;
    do {
        temp_3_2 = M2C_FIELD(temp_8, void **, 4);
        temp_4_6 = (var_9_2 * 0x90) + arg0 + 0x14F0;
        if (temp_3_2 != NULL) {
            M2C_FIELD(temp_4_6, void **, 0x84) = temp_3_2;
            M2C_FIELD(M2C_FIELD(temp_8, void **, 4), void **, 0x80) = temp_4_6;
        }
        M2C_FIELD(temp_8, void **, 4) = temp_4_6;
        var_9_2 -= 1;
        M2C_FIELD(temp_4_6, s32 *, 0x88) = (s32) M2C_FIELD(temp_8, s32 *, 0xC);
        M2C_FIELD(temp_8, s32 *, 8) = (s32) (M2C_FIELD(temp_8, s32 *, 8) + 1);
    } while (var_9_2 != -1);
    return arg0;
}

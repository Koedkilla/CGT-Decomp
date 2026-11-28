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

void func_002DD2F8(void *arg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_5;
    void *temp_5_2;
    void *temp_5_3;
    void *temp_5_4;
    void *temp_5_5;
    void *temp_5_6;
    void *temp_6;
    void *temp_6_2;
    void *temp_7;
    void *temp_7_2;
    void *var_3;
    void *var_3_2;

    temp_6 = arg0 + 0x1970;
    var_3 = M2C_FIELD(temp_6, void **, 4);
    if (var_3 != NULL) {
        do {
            temp_2 = M2C_FIELD(var_3, void **, 0x64);
            temp_7 = M2C_FIELD(var_3, void **, 0x84);
            if (temp_2 != NULL) {
                M2C_FIELD(temp_2, s32 *, 0x30) = 0;
                M2C_FIELD(var_3, void **, 0x64) = NULL;
            }
            temp_5 = M2C_FIELD(var_3, void **, 0x84);
            if (temp_5 != NULL) {
                M2C_FIELD(temp_5, void **, 0x80) = (void *) M2C_FIELD(var_3, void **, 0x80);
            }
            temp_5_2 = M2C_FIELD(var_3, void **, 0x80);
            temp_2_2 = M2C_FIELD(var_3, void **, 0x84);
            if (temp_5_2 != NULL) {
                M2C_FIELD(temp_5_2, void **, 0x84) = temp_2_2;
                M2C_FIELD(var_3, void **, 0x80) = NULL;
            } else {
                M2C_FIELD(temp_6, void **, 4) = temp_2_2;
            }
            M2C_FIELD(var_3, void **, 0x84) = NULL;
            temp_5_3 = arg0 + 0x1980;
            M2C_FIELD(var_3, s32 *, 0x88) = 0;
            M2C_FIELD(temp_6, s32 *, 8) = (s32) (M2C_FIELD(temp_6, s32 *, 8) - 1);
            temp_2_3 = M2C_FIELD(temp_5_3, void **, 4);
            if (temp_2_3 != NULL) {
                M2C_FIELD(var_3, void **, 0x84) = temp_2_3;
                M2C_FIELD(M2C_FIELD(temp_5_3, void **, 4), void **, 0x80) = var_3;
            }
            M2C_FIELD(temp_5_3, void **, 4) = var_3;
            M2C_FIELD(var_3, s32 *, 0x88) = (s32) M2C_FIELD(temp_5_3, s32 *, 0xC);
            var_3 = temp_7;
            M2C_FIELD(temp_5_3, s32 *, 8) = (s32) (M2C_FIELD(temp_5_3, s32 *, 8) + 1);
        } while (var_3 != NULL);
    }
    temp_6_2 = arg0 + 0x1990;
    var_3_2 = M2C_FIELD(temp_6_2, void **, 4);
    if (var_3_2 != NULL) {
        do {
            temp_2_4 = M2C_FIELD(var_3_2, void **, 0x64);
            temp_7_2 = M2C_FIELD(var_3_2, void **, 0x84);
            if (temp_2_4 != NULL) {
                M2C_FIELD(temp_2_4, s32 *, 0x30) = 0;
                M2C_FIELD(var_3_2, void **, 0x64) = NULL;
            }
            temp_5_4 = M2C_FIELD(var_3_2, void **, 0x84);
            if (temp_5_4 != NULL) {
                M2C_FIELD(temp_5_4, void **, 0x80) = (void *) M2C_FIELD(var_3_2, void **, 0x80);
            }
            temp_5_5 = M2C_FIELD(var_3_2, void **, 0x80);
            temp_2_5 = M2C_FIELD(var_3_2, void **, 0x84);
            if (temp_5_5 != NULL) {
                M2C_FIELD(temp_5_5, void **, 0x84) = temp_2_5;
                M2C_FIELD(var_3_2, void **, 0x80) = NULL;
            } else {
                M2C_FIELD(temp_6_2, void **, 4) = temp_2_5;
            }
            M2C_FIELD(var_3_2, void **, 0x84) = NULL;
            temp_5_6 = arg0 + 0x19A0;
            M2C_FIELD(var_3_2, s32 *, 0x88) = 0;
            M2C_FIELD(temp_6_2, s32 *, 8) = (s32) (M2C_FIELD(temp_6_2, s32 *, 8) - 1);
            temp_2_6 = M2C_FIELD(temp_5_6, void **, 4);
            if (temp_2_6 != NULL) {
                M2C_FIELD(var_3_2, void **, 0x84) = temp_2_6;
                M2C_FIELD(M2C_FIELD(temp_5_6, void **, 4), void **, 0x80) = var_3_2;
            }
            M2C_FIELD(temp_5_6, void **, 4) = var_3_2;
            M2C_FIELD(var_3_2, s32 *, 0x88) = (s32) M2C_FIELD(temp_5_6, s32 *, 0xC);
            var_3_2 = temp_7_2;
            M2C_FIELD(temp_5_6, s32 *, 8) = (s32) (M2C_FIELD(temp_5_6, s32 *, 8) + 1);
        } while (var_3_2 != NULL);
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s64 *, 0) = 0;
}

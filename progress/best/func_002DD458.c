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

void func_002DD458(s32 arg0, void **arg1) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_6_4;
    void *temp_7;
    void *var_3;
    void *var_4;

    temp_7 = arg0 + 0x19A0;
    temp_3 = M2C_FIELD(temp_7, void **, 4);
    *arg1 = temp_3;
    if (temp_3 != NULL) {
        temp_6 = M2C_FIELD(temp_3, void **, 0x84);
        if (temp_6 != NULL) {
            M2C_FIELD(temp_6, void **, 0x80) = (void *) M2C_FIELD(temp_3, void **, 0x80);
        }
        temp_6_2 = M2C_FIELD(temp_3, void **, 0x80);
        temp_2 = M2C_FIELD(temp_3, void **, 0x84);
        if (temp_6_2 != NULL) {
            M2C_FIELD(temp_6_2, void **, 0x84) = temp_2;
            M2C_FIELD(temp_3, void **, 0x80) = NULL;
        } else {
            M2C_FIELD(temp_7, void **, 4) = temp_2;
        }
        M2C_FIELD(temp_3, s32 *, 0x88) = 0;
        var_4 = arg0 + 0x1990;
        M2C_FIELD(temp_3, void **, 0x84) = NULL;
        M2C_FIELD(temp_7, s32 *, 8) = (s32) (M2C_FIELD(temp_7, s32 *, 8) - 1);
        temp_2_2 = M2C_FIELD(var_4, void **, 4);
        if (temp_2_2 != NULL) {
            M2C_FIELD(*arg1, void **, 0x84) = temp_2_2;
            goto block_22;
        }
    } else {
        var_4 = arg0 + 0x1990;
        var_3 = M2C_FIELD(var_4, void **, 4);
        if (M2C_FIELD(var_3, void **, 0x84) != NULL) {
            var_3 = M2C_FIELD(var_3, void **, 0x84);
loop_10:
            if (M2C_FIELD(var_3, void **, 0x84) != NULL) {
                var_3 = M2C_FIELD(var_3, void **, 0x84);
                goto loop_10;
            }
        }
        *arg1 = var_3;
        temp_2_3 = M2C_FIELD(var_3, void **, 0x64);
        if (temp_2_3 != NULL) {
            M2C_FIELD(temp_2_3, s32 *, 0x30) = 0;
            M2C_FIELD(var_3, void **, 0x64) = NULL;
        }
        temp_3_2 = *arg1;
        temp_6_3 = M2C_FIELD(temp_3_2, void **, 0x84);
        if (temp_6_3 != NULL) {
            M2C_FIELD(temp_6_3, void **, 0x80) = (void *) M2C_FIELD(temp_3_2, void **, 0x80);
        }
        temp_6_4 = M2C_FIELD(temp_3_2, void **, 0x80);
        temp_2_4 = M2C_FIELD(temp_3_2, void **, 0x84);
        if (temp_6_4 != NULL) {
            M2C_FIELD(temp_6_4, void **, 0x84) = temp_2_4;
            M2C_FIELD(temp_3_2, void **, 0x80) = NULL;
        } else {
            M2C_FIELD(var_4, void **, 4) = temp_2_4;
        }
        M2C_FIELD(temp_3_2, s32 *, 0x88) = 0;
        M2C_FIELD(temp_3_2, void **, 0x84) = NULL;
        temp_3_3 = M2C_FIELD(var_4, void **, 4);
        M2C_FIELD(var_4, s32 *, 8) = (s32) (M2C_FIELD(var_4, s32 *, 8) - 1);
        if (temp_3_3 != NULL) {
            M2C_FIELD(*arg1, void **, 0x84) = temp_3_3;
block_22:
            M2C_FIELD(M2C_FIELD(var_4, void **, 4), void **, 0x80) = *arg1;
        }
    }
    M2C_FIELD(var_4, void **, 4) = *arg1;
    M2C_FIELD(*arg1, s32 *, 0x88) = (s32) M2C_FIELD(var_4, s32 *, 0xC);
    M2C_FIELD(var_4, s32 *, 8) = (s32) (M2C_FIELD(var_4, s32 *, 8) + 1);
}

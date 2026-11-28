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

s32 func_002DD590(s32 arg0, void **arg1) {
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_4;
    void *temp_5;
    void *temp_6;
    void *temp_6_2;
    void *temp_7;

    temp_7 = arg0 + 0x1980;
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
        temp_4 = arg0 + 0x1970;
        M2C_FIELD(temp_3, void **, 0x84) = NULL;
        M2C_FIELD(temp_7, s32 *, 8) = (s32) (M2C_FIELD(temp_7, s32 *, 8) - 1);
        temp_2_2 = M2C_FIELD(temp_4, void **, 4);
        temp_5 = *arg1;
        if (temp_2_2 != NULL) {
            M2C_FIELD(temp_5, void **, 0x84) = temp_2_2;
            M2C_FIELD(M2C_FIELD(temp_4, void **, 4), void **, 0x80) = temp_5;
        }
        M2C_FIELD(temp_4, void **, 4) = temp_5;
        M2C_FIELD(temp_5, s32 *, 0x88) = (s32) M2C_FIELD(temp_4, s32 *, 0xC);
        M2C_FIELD(temp_4, s32 *, 8) = (s32) (M2C_FIELD(temp_4, s32 *, 8) + 1);
        return 1;
    }
    return 0;
}

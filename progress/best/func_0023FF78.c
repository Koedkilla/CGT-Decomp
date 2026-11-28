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

void func_0023FF78(void *arg0) {
    s32 *temp_3;
    s32 temp_5;
    s32 temp_6;
    s32 var_8;
    u16 temp_5_2;
    void *temp_2;
    void *temp_3_2;
    void *temp_3_3;

    temp_3 = M2C_FIELD(arg0, s32 **, 0x20);
    if ((*temp_3 ^ 8) != 0) {
        var_8 = M2C_FIELD(arg0, s32 *, 0x54);
    } else {
        temp_2 = M2C_FIELD(arg0, void **, 0x68);
        if (temp_2 == NULL) {
            var_8 = M2C_FIELD(arg0, s32 *, 0x54);
        } else {
            var_8 = (s32) M2C_FIELD(temp_2, u16 *, 0x11E4);
        }
    }
    temp_5 = M2C_FIELD(arg0, s32 *, 0x74);
    if ((*temp_3 ^ 8) == 0) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x68);
        if (temp_3_2 != NULL) {
            M2C_FIELD(temp_3_2, u16 *, 0x11E4) = (u16) (M2C_FIELD(temp_3_2, u16 *, 0x11E4) - var_8);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x54) = (s32) (M2C_FIELD(arg0, s32 *, 0x54) - var_8);
    if ((*M2C_FIELD(arg0, s32 **, 0x20) ^ 8) == 0) {
        temp_3_3 = M2C_FIELD(arg0, void **, 0x68);
        if (temp_3_3 != NULL) {
            M2C_FIELD(temp_3_3, u16 *, 0x11E4) = (u16) (M2C_FIELD(temp_3_3, u16 *, 0x11E4) + temp_5);
        }
    }
    temp_6 = M2C_FIELD(arg0, s32 *, 0x78);
    temp_5_2 = M2C_FIELD(arg0, u16 *, 0x88);
    M2C_FIELD(arg0, s32 *, 0x54) = (s32) (M2C_FIELD(arg0, s32 *, 0x54) + temp_5);
    M2C_FIELD(arg0, s32 *, 0x74) = var_8;
    M2C_FIELD(arg0, s32 *, 0x78) = (s32) M2C_FIELD(arg0, s32 *, 0x7C);
    M2C_FIELD(arg0, s32 *, 0x7C) = temp_6;
    M2C_FIELD(arg0, u16 *, 0x88) = (u16) M2C_FIELD(arg0, u16 *, 0x8E);
    M2C_FIELD(arg0, u16 *, 0x8E) = temp_5_2;
    M2C_FIELD(arg0, s16 *, 0x8C) = 0;
}

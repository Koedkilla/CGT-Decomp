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

M2C_UNK func_004BD898(void **);                     /* extern */
M2C_UNK func_00547238(void *, M2C_UNK, void ***);   /* extern */

void func_0054A228(void *arg0, void ***arg1) {
    s32 temp_5;
    s32 temp_6;
    u32 temp_3_2;
    void **temp_3;
    void **temp_4;
    void *temp_2;

    temp_3 = *arg1;
    if (temp_3 != NULL) {
        temp_2 = *temp_3;
        M2C_FIELD(temp_2, M2C_UNK (**)(void *), 0x14)(temp_3 + M2C_FIELD(temp_2, s16 *, 0x10));
        temp_4 = *arg1;
        temp_3_2 = M2C_FIELD(arg0, u32 *, 0x10);
        if (((u32) temp_4 < temp_3_2) || (temp_6 = M2C_FIELD(arg0, s32 *, 4), temp_5 = temp_6 * 0x10, (((u32) temp_4 < (u32) (temp_3_2 + temp_5)) == 0))) {
            if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
                func_00547238(arg0, 1, arg1);
            } else {
                func_004BD898(temp_4);
            }
        } else {
            if (temp_4 != (temp_3_2 + (temp_5 - 0x10))) {
                M2C_FIELD(arg0, s32 *, 0x14) = 1;
            } else {
                M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_6 - 1);
            }
            M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) - 1);
        }
        *arg1 = NULL;
    }
}

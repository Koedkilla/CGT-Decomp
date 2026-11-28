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

void *func_002A5AD8(s32, s32);                      /* extern */
M2C_UNK func_002B00B8(void *);                      /* extern */

void func_002A5C20(s32 arg0, void *arg1, s32 arg2) {
    M2C_UNK (*temp_3_2)(M2C_UNK, void *, s32);
    s32 temp_2_2;
    s32 temp_4;
    s32 temp_5;
    void *temp_16;
    void *temp_2;
    void *temp_3;

    if (arg0 == 1) {
        temp_16 = M2C_FIELD(arg1, void **, 0x4C);
        if (temp_16 != NULL) {
            temp_5 = M2C_FIELD(temp_16, s32 *, 0xC);
            if (temp_5 != 0) {
                temp_4 = M2C_FIELD(arg1, s32 *, 0xC);
                if (temp_4 != 0) {
                    temp_2 = func_002A5AD8(temp_4, temp_5);
                    if (temp_2 != NULL) {
                        temp_3 = M2C_FIELD(arg1, void **, 0x4C);
                        temp_2_2 = M2C_FIELD(temp_3, s32 *, 0x30) - 1;
                        M2C_FIELD(temp_3, s32 *, 0x30) = temp_2_2;
                        if (temp_2_2 == 0) {
                            func_002B00B8(M2C_FIELD(arg1, void **, 0x4C));
                        }
                        M2C_FIELD(arg1, void **, 0x4C) = temp_2;
                        temp_3_2 = M2C_FIELD(temp_2, M2C_UNK (**)(M2C_UNK, void *, s32), 0x28);
                        M2C_FIELD(temp_2, s32 *, 0x30) = (s32) (M2C_FIELD(temp_2, s32 *, 0x30) + 1);
                        if ((temp_3_2 != NULL) && (temp_3_2 != func_002A5C20)) {
                            temp_3_2(1, arg1, arg2);
                        }
                    }
                }
            }
        }
    }
}

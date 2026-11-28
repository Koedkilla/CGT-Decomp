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

M2C_UNK func_00299800(void *);                      /* extern */
M2C_UNK func_004D52F0(s32);                         /* extern */
M2C_UNK func_005015B8(s32);                         /* extern */

void func_004F9CA0(void *arg0) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    void *temp_4_4;
    void *temp_4_5;
    void *temp_4_6;

    if (arg0 != NULL) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0x1B0);
        if (temp_4 >= 0) {
            func_004D52F0(temp_4);
        }
        temp_4_2 = M2C_FIELD(arg0, s32 *, 0x10);
        if (temp_4_2 >= 0) {
            func_005015B8(temp_4_2);
        }
        temp_4_3 = M2C_FIELD(arg0, s32 *, 0x14);
        if (temp_4_3 >= 0) {
            func_005015B8(temp_4_3);
        }
        temp_4_4 = M2C_FIELD(arg0, void **, 0x18);
        if (temp_4_4 != NULL) {
            func_00299800(temp_4_4);
        }
        temp_4_5 = M2C_FIELD(arg0, void **, 0x20);
        if (temp_4_5 != NULL) {
            func_00299800(temp_4_5);
        }
        temp_4_6 = M2C_FIELD(arg0, void **, 0x28);
        if (temp_4_6 != NULL) {
            func_00299800(temp_4_6);
        }
        func_00299800(arg0);
    }
}

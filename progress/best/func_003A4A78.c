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

void *func_003A4A40(s32);                           /* extern */
M2C_UNK func_003A4B30(void *, void *);              /* extern */
void *func_003BAD58(s32, M2C_UNK);                  /* extern */
extern M2C_UNK D_00653240;

void *func_003A4A78(void *arg0) {
    M2C_UNK (*temp_2_3)(void *, void *);
    void *temp_2;
    void *temp_2_2;
    void *var_2;

    temp_2 = func_003A4A40(M2C_FIELD(arg0, s32 *, 0x40));
    var_2 = NULL;
    if (temp_2 != NULL) {
        temp_2_2 = func_003BAD58(M2C_FIELD(temp_2, s32 *, 8), 1);
        if (temp_2_2 != NULL) {
            M2C_FIELD(temp_2_2, void **, 0x158) = temp_2;
            M2C_FIELD(temp_2_2, void **, 0x15C) = (void *) M2C_FIELD(&D_00653240, void **, 0x2C);
            M2C_FIELD(&D_00653240, void **, 0x2C) = temp_2_2;
            M2C_FIELD(temp_2_2, s32 *, 0x160) = 0;
            temp_2_3 = M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *), 0x10);
            if (temp_2_3 != NULL) {
                temp_2_3(temp_2_2, arg0);
            } else {
                func_003A4B30(temp_2_2, arg0);
            }
            var_2 = temp_2_2;
            M2C_FIELD(&D_00653240, s32 *, 0x24) = (s32) (M2C_FIELD(&D_00653240, s32 *, 0x24) + 1);
            /* Duplicate return node #9. Try simplifying control flow for better match */
            return var_2;
        }
        return NULL;
    }
    return var_2;
}

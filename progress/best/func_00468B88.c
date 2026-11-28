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

M2C_UNK func_00473E68(s32);                         /* extern */
M2C_UNK func_00474460(void *);                      /* extern */
extern M2C_UNK D_007AA6A0;

void func_00468B88(void *arg0) {
    M2C_UNK *var_3;
    s32 temp_4_2;
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_4 != NULL) {
        func_00468B88(temp_4);
        M2C_FIELD(arg0, void **, 0xC) = NULL;
    }
    var_3 = M2C_FIELD(&D_007AA6A0, s32 **, 8);
    if (arg0 == M2C_FIELD(&D_007AA6A0, s32 **, 8)) {
        M2C_FIELD(&D_007AA6A0, s32 **, 8) = (s32 *) M2C_FIELD(arg0, s32 **, 0);
    } else {
        if (*var_3 != arg0) {
            do {
                var_3 = *var_3;
            } while (*var_3 != arg0);
        }
        *var_3 = M2C_FIELD(arg0, M2C_UNK **, 0);
    }
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_4_2 != 0) {
        func_00473E68(temp_4_2);
    }
    func_00474460(arg0);
}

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

M2C_UNK func_004BD898(void *);                      /* extern */
M2C_UNK func_004BD8B8(void *);                      /* extern */

void func_00323C10(void *arg0, s32 arg1) {
    s32 var_2_5;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_4;
    void *var_2;
    void *var_2_2;
    void *var_2_3;
    void *var_2_4;

    temp_3 = M2C_FIELD(arg0, void **, 0x164);
    if (temp_3 != NULL) {
        temp_2 = temp_3 + (M2C_FIELD(temp_3, s32 *, -0x10) << 6);
        if (temp_3 != temp_2) {
            var_2 = temp_2 - 0x40;
            do {
                var_2 -= 0x40;
            } while (temp_3 != var_2);
        }
        func_004BD8B8(M2C_FIELD(arg0, void **, 0x164) - 0x10);
        M2C_FIELD(arg0, void **, 0x164) = NULL;
    }
    temp_3_2 = M2C_FIELD(arg0, void **, 0x168);
    if (temp_3_2 != NULL) {
        temp_2_2 = temp_3_2 + (M2C_FIELD(temp_3_2, s32 *, -0x10) << 6);
        if (temp_3_2 != temp_2_2) {
            var_2_2 = temp_2_2 - 0x40;
            do {
                var_2_2 -= 0x40;
            } while (temp_3_2 != var_2_2);
        }
        func_004BD8B8(M2C_FIELD(arg0, void **, 0x168) - 0x10);
        M2C_FIELD(arg0, void **, 0x168) = NULL;
    }
    temp_3_3 = M2C_FIELD(arg0, void **, 0x16C);
    if (temp_3_3 != NULL) {
        temp_2_3 = temp_3_3 + (M2C_FIELD(temp_3_3, s32 *, -0x10) << 6);
        if (temp_3_3 != temp_2_3) {
            var_2_3 = temp_2_3 - 0x40;
            do {
                var_2_3 -= 0x40;
            } while (temp_3_3 != var_2_3);
        }
        func_004BD8B8(M2C_FIELD(arg0, void **, 0x16C) - 0x10);
        M2C_FIELD(arg0, void **, 0x16C) = NULL;
    }
    temp_3_4 = M2C_FIELD(arg0, void **, 0x170);
    if (temp_3_4 != NULL) {
        temp_2_4 = temp_3_4 + (M2C_FIELD(temp_3_4, s32 *, -0x10) << 6);
        if (temp_3_4 != temp_2_4) {
            var_2_4 = temp_2_4 - 0x40;
            do {
                var_2_4 -= 0x40;
            } while (temp_3_4 != var_2_4);
        }
        func_004BD8B8(M2C_FIELD(arg0, void **, 0x170) - 0x10);
        M2C_FIELD(arg0, void **, 0x170) = NULL;
    }
    temp_4 = M2C_FIELD(arg0, void **, 8);
    var_2_5 = arg1 & 1;
    if (temp_4 != NULL) {
        func_004BD8B8(temp_4);
        M2C_FIELD(arg0, void **, 8) = NULL;
        var_2_5 = arg1 & 1;
    }
    if (var_2_5 != 0) {
        func_004BD898(arg0);
    }
}

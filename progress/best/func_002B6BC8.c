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

M2C_UNK func_002B00B8(void *, void *, M2C_UNK *);   /* extern */
extern M2C_UNK D_0055D1C0;

void func_002B6BC8(s32 arg0) {
    s32 temp_2_2;
    void **temp_2;
    void *temp_3;
    void *var_5;

    var_5 = M2C_FIELD(&D_0055D1C0, void **, 0);
loop_1:
    if (var_5 != NULL) {
        if (M2C_FIELD(var_5, s32 *, 0xC) != arg0) {
            var_5 = M2C_FIELD(var_5, void **, 0x54);
            goto loop_1;
        }
        temp_3 = M2C_FIELD(var_5, void **, 0x54);
        temp_2 = M2C_FIELD(var_5, void ***, 0x58);
        if (temp_3 != NULL) {
            M2C_FIELD(temp_3, void ***, 0x58) = temp_2;
        } else {
            M2C_FIELD(&D_0055D1C0, void ***, 4) = temp_2;
        }
        *M2C_FIELD(var_5, void ***, 0x58) = M2C_FIELD(var_5, void **, 0x54);
        temp_2_2 = M2C_FIELD(var_5, s32 *, 0x30) - 1;
        M2C_FIELD(var_5, s32 *, 0x30) = temp_2_2;
        if (temp_2_2 == 0) {
            func_002B00B8(var_5, var_5, &D_0055D1C0);
        }
    }
}

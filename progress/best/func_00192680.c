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

s32 func_00193798(void *);                          /* extern */
void *func_00317658(s32, s8, M2C_UNK);              /* extern */
void *func_0053EE50(void *);                        /* extern */
extern M2C_UNK D_00552D70;
extern s8 D_0055F920;

void func_00192680(void) {
    s16 var_4;
    s32 temp_4;
    s8 temp_17;
    void *temp_3;
    void *var_16;

    var_16 = func_00317658(D_0055F9C0, D_0055F920, 1);
    if (var_16 != NULL) {
        do {
            if (func_00193798(var_16) == 1) {
                temp_3 = M2C_FIELD(var_16, void **, 0x8F4);
                temp_4 = M2C_FIELD(temp_3, s32 *, 0x3C);
                if (temp_4 < 0xA) {
                    temp_17 = temp_4 + 1;
                    if (var_16 != NULL) {
                        var_4 = 0;
                        if (temp_3 != NULL) {
                            var_4 = M2C_FIELD(temp_3, s16 *, 0x44);
                        }
                        if (var_4 >= *((temp_17 * 4) + &D_00552D70)) {
                            M2C_FIELD(var_16, s8 *, 0x12) = temp_17;
                            if (func_0053EE50(var_16) != NULL) {
                                M2C_FIELD(func_0053EE50(var_16), s32 *, 0x3C) = (s32) temp_17;
                            }
                        }
                    }
                }
            }
            var_16 = M2C_FIELD(var_16, void **, 0x14);
        } while (var_16 != NULL);
    }
}

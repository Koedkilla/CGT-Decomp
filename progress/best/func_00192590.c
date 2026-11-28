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
extern s32 D_00552DA0;
extern s32 D_00552DC8;
extern u32 D_00552DF0;
extern s8 D_0055F920;

void func_00192590(void) {
    s32 *var_4;
    s32 *var_6;
    u32 var_7;
    void *temp_2;
    void *temp_5;
    void *var_16;

    var_16 = func_00317658(D_0055F9C0, D_0055F920, 1);
    if (var_16 != NULL) {
        do {
            if (func_00193798(var_16) == 1) {
                var_7 = 0;
                if (D_00552DF0 != 0) {
                    var_4 = &D_00552DA0;
                    var_6 = &D_00552DC8;
loop_5:
                    temp_5 = M2C_FIELD(var_16, void **, 0x8F4);
                    if (M2C_FIELD(temp_5, s32 *, 0x30) >= *var_6) {
                        M2C_FIELD(temp_5, u32 *, 0x40) = var_7;
                        temp_2 = M2C_FIELD(var_16, void **, 0x8F4);
                        M2C_FIELD(temp_2, u16 *, 0x44) = (u16) (M2C_FIELD(temp_2, u16 *, 0x44) + *var_4);
                    } else {
                        var_7 += 1;
                        var_4 += 4;
                        var_6 += 4;
                        if (var_7 < (u32) D_00552DF0) {
                            goto loop_5;
                        }
                    }
                }
            }
            var_16 = M2C_FIELD(var_16, void **, 0x14);
        } while (var_16 != NULL);
    }
}

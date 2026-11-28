/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

M2C_UNK func_0040C3C8(s32, void *);                 /* extern */
extern s32 D_0055F994;
extern s32 D_0063CAA8;

void func_00301FF0(s32 arg0, void *arg1) {
    void *temp_5;
    void *var_16;

    var_16 = arg1;
    D_0063CAA8 = 0;
    if (var_16 != NULL) {
        do {
            temp_5 = M2C_FIELD(var_16, void **, 0x10);
            if (temp_5 != NULL) {
                func_00301FF0(arg0, temp_5);
            }
            func_0040C3C8(D_0055F994, var_16);
            var_16 = M2C_FIELD(var_16, void **, 0x14);
        } while (var_16 != NULL);
    }
}

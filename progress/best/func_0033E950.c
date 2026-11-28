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

s32 func_002ECEB0(void *);                          /* extern */
extern void *D_0055F980;

s32 func_0033E950(void) {
    s32 temp_3_2;
    s32 var_17;
    void *temp_3;
    void *var_16;
    void *var_4;

    var_16 = M2C_FIELD(D_0055F980, void **, 0x94);
    var_17 = 0;
    if (var_16 != NULL) {
        do {
            if (func_002ECEB0(var_16) != 0) {
                temp_3 = M2C_FIELD(var_16, void **, 0x1A0);
                var_4 = NULL;
                if (temp_3 != NULL) {
                    var_4 = M2C_FIELD(temp_3, void **, 0x30);
                }
                if (var_4 != NULL) {
                    do {
                        temp_3_2 = M2C_FIELD(var_4, s32 *, 0);
                        var_4 = M2C_FIELD(var_4, void **, 0x1E0);
                        var_17 = (var_17 < temp_3_2) ? temp_3_2 : var_17;
                    } while (var_4 != NULL);
                }
            }
            var_16 = M2C_FIELD(var_16, void **, 0xC);
        } while (var_16 != NULL);
    }
    return var_17 + 1;
}

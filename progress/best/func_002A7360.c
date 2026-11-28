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

s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
s32 func_002AA820(void *);                          /* extern */

void *func_002A7360(void *arg0) {
    s32 temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *var_17;

    var_17 = M2C_FIELD(arg0, void **, 0x114);
    temp_18 = func_002A48C8();
    if (var_17 != NULL) {
        temp_2 = M2C_FIELD(var_17, void **, 4);
        M2C_FIELD(arg0, void **, 0x114) = temp_2;
        if (temp_2 == NULL) {
            M2C_FIELD(arg0, s32 *, 0x118) = 0;
        }
        M2C_FIELD(var_17, void **, 4) = NULL;
        M2C_FIELD(arg0, s32 *, 0x11C) = (s32) (M2C_FIELD(arg0, s32 *, 0x11C) - 1);
    } else if (func_002AA820(arg0) != 0) {
        var_17 = M2C_FIELD(arg0, void **, 0x100);
        if (var_17 == NULL) {
            var_17 = M2C_FIELD(arg0, void **, 0xDC);
            if (var_17 != NULL) {
                temp_2_2 = M2C_FIELD(var_17, void **, 4);
                M2C_FIELD(arg0, void **, 0xDC) = temp_2_2;
                if (temp_2_2 == NULL) {
                    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
                }
                M2C_FIELD(var_17, void **, 4) = NULL;
                M2C_FIELD(arg0, s32 *, 0xE4) = (s32) (M2C_FIELD(arg0, s32 *, 0xE4) - 1);
            }
        } else {
            temp_2_3 = M2C_FIELD(var_17, void **, 4);
            M2C_FIELD(arg0, void **, 0x100) = temp_2_3;
            if (temp_2_3 == NULL) {
                M2C_FIELD(arg0, s32 *, 0x104) = 0;
            }
            M2C_FIELD(var_17, void **, 4) = NULL;
            M2C_FIELD(arg0, s32 *, 0x108) = (s32) (M2C_FIELD(arg0, s32 *, 0x108) - 1);
        }
    }
    func_002A4920(temp_18);
    return var_17;
}

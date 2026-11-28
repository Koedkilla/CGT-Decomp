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

void *func_002EA9E8(s32);                           /* extern */
M2C_UNK func_003179C8(void *, void *);              /* extern */

void func_00317918(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_2_2;
    void *var_3;
    void *var_5;

    var_3 = NULL;
    temp_2 = M2C_FIELD(arg0, void **, 0x2C);
    if (temp_2 != NULL) {
        var_3 = temp_2;
        if (M2C_FIELD(var_3, void **, 0x1C0) != NULL) {
            var_3 = M2C_FIELD(var_3, void **, 0x1C0);
loop_3:
            if (M2C_FIELD(var_3, void **, 0x1C0) != NULL) {
                var_3 = M2C_FIELD(var_3, void **, 0x1C0);
                goto loop_3;
            }
        }
    }
    if ((arg1 != 0) && (arg1 != var_3)) {
        temp_2_2 = func_002EA9E8(arg1);
        var_5 = temp_2_2;
        if (temp_2_2 != NULL) {
            if (M2C_FIELD(var_5, s32 *, 0x1C0) != 0) {
                do {
                    var_5 = M2C_FIELD(var_5, void **, 0x1C0);
                } while (M2C_FIELD(var_5, s32 *, 0x1C0) != 0);
            }
            func_003179C8(arg0, var_5);
        }
    }
}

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

void *func_002E1460(void *arg0, void *arg1) {
    s32 temp_6;
    s32 var_7;
    void *var_3;

    temp_6 = M2C_FIELD(arg1, s32 *, 4);
    if (temp_6 >= 0) {
        var_3 = M2C_FIELD(arg0, void **, 0x108);
        var_7 = 0;
        if (var_3 != NULL) {
            if (temp_6 == 0) {
                M2C_FIELD(arg0, void **, 0x110) = var_3;
            } else {
loop_5:
                var_3 = M2C_FIELD(var_3, void **, 0x1C);
                var_7 += 1;
                if (var_3 != NULL) {
                    if (var_7 == temp_6) {
                        M2C_FIELD(arg0, void **, 0x110) = var_3;
                    } else {
                        goto loop_5;
                    }
                }
            }
        }
    } else {
        M2C_FIELD(arg0, void **, 0x110) = NULL;
    }
    M2C_FIELD(arg0, f32 *, 0x10C) = (f32) M2C_FIELD(arg1, f32 *, 8);
    return arg1 + 0xC;
}

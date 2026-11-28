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

extern void *D_0055F510;

void func_002E0FA8(void *arg0) {
    M2C_UNK (*temp_2)(void *, void *);
    s32 var_3;
    void *var_16;
    void *var_17;
    void *var_18;

    var_18 = M2C_FIELD(arg0, void **, 0x150);
    if (var_18 != NULL) {
        var_17 = M2C_FIELD(var_18, void **, 0x10C);
loop_2:
        if (var_17 != NULL) {
            var_16 = M2C_FIELD(var_17, void **, 0x108);
loop_4:
            if (var_16 != NULL) {
                var_3 = M2C_FIELD(var_16, s32 *, 8);
loop_6:
                if (var_3 == 1) {
                    temp_2 = M2C_FIELD(D_0055F510, M2C_UNK (**)(void *, void *), 0x28);
                    if (temp_2 != NULL) {
                        temp_2(arg0, var_16);
                    }
                }
                var_16 = M2C_FIELD(var_16, void **, 0x1C);
                if (var_16 != NULL) {
                    var_3 = M2C_FIELD(var_16, s32 *, 8);
                    goto loop_6;
                }
            }
            var_17 = M2C_FIELD(var_17, void **, 0x114);
            if (var_17 != NULL) {
                var_16 = M2C_FIELD(var_17, void **, 0x108);
                goto loop_4;
            }
        }
        var_18 = M2C_FIELD(var_18, void **, 0x110);
        if (var_18 != NULL) {
            var_17 = M2C_FIELD(var_18, void **, 0x10C);
            goto loop_2;
        }
    }
}

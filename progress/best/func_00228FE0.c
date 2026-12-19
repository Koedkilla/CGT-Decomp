/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

s32 func_0040D718(s32);                             /* extern */
s32 func_004CC480(s32, M2C_UNK *);                  /* extern */
extern M2C_UNK D_005F76D8;
extern M2C_UNK D_005F76E0;

s32 func_00228FE0(void *arg0, s32 arg1) {
    s32 temp_4;
    s32 var_16;
    s32 var_2;
    void *temp_17;

    temp_17 = M2C_FIELD(arg0, void **, 0x20);
    var_16 = arg1;
    if (temp_17 != NULL) {
        temp_4 = M2C_FIELD(temp_17, s32 *, 0x8AC);
        var_2 = var_16;
        if (temp_4 != 0) {
            var_2 = var_16;
            if (func_0040D718(temp_4) != 0) {
                if (func_004CC480(func_0040D718(M2C_FIELD(temp_17, s32 *, 0x8AC)), &D_005F76D8) != 0) {
                    var_16 = var_16 > 2;
                    goto block_9;
                }
                var_2 = var_16;
                if (func_004CC480(func_0040D718(M2C_FIELD(temp_17, s32 *, 0x8AC)), &D_005F76E0) != 0) {
                    if ((var_16 == 0) || (var_16 = 1, (var_16 == 3))) {
                        var_16 = 0;
                    }
                    goto block_9;
                }
            }
        }
    } else {
block_9:
        var_2 = var_16;
    }
    return var_2;
}

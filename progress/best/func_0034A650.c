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

M2C_UNK func_0034A180(s32);                         /* extern */
s32 func_0034A1F0(void *);                          /* extern */
M2C_UNK func_0034A220(void *);                      /* extern */
extern s32 D_005616B4;

void func_0034A650(void *arg0) {
    s32 temp_10;
    s32 var_18;
    s32 var_6;
    s32 var_7;
    void *var_5;

    if (M2C_FIELD(arg0, s32 *, 0x8C) == 0) {
        var_18 = 0;
        func_0034A180((D_005616B4 - 1) * (D_005616B4 * 2));
        temp_10 = func_0034A1F0(arg0);
        var_7 = 0;
        if ((D_005616B4 - 1) > 0) {
            do {
                var_6 = 0;
                if (D_005616B4 > 0) {
                    var_5 = (var_18 * 2) + temp_10;
                    do {
                        var_18 += 2;
                        M2C_FIELD(var_5, s16 *, 0) = (s16) ((var_7 * D_005616B4) + var_6);
                        M2C_FIELD(var_5, s16 *, 2) = (s16) (((var_7 + 1) * D_005616B4) + var_6);
                        var_6 += 1;
                        var_5 = var_5 + 2 + 2;
                    } while (var_6 < D_005616B4);
                }
                var_7 += 1;
            } while (var_7 < (D_005616B4 - 1));
        }
        func_0034A220(arg0);
    }
}

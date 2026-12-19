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

extern s32 D_0055EE14;
extern s32 D_0055EE18;

s32 func_002D4D08(void *arg0, void *arg1) {
    s32 var_2;
    void *temp_3;
    void *var_5;

    var_5 = arg1;
    temp_3 = M2C_FIELD(arg0, void **, 0xB4);
    var_2 = 0;
    if (temp_3 != NULL) {
        var_2 = ((s32) M2C_FIELD(temp_3, s32 *, 0x14) >> 0xA) & 1;
    }
    if ((var_2 != 0) && (var_5 != NULL)) {
        var_2 = M2C_FIELD(var_5, s32 *, 0x10);
loop_5:
        if (var_2 == 0) {
            var_2 = D_0055EE14;
            if (M2C_FIELD(var_5, s32 *, 8) != var_2) {
                var_2 = D_0055EE18;
            }
            M2C_FIELD(var_5, f32 *, 0xF8) = 0.2f;
        }
        var_5 = M2C_FIELD(var_5, void **, 0xF0);
        if (var_5 != NULL) {
            var_2 = M2C_FIELD(var_5, s32 *, 0x10);
            goto loop_5;
        }
    }
    return var_2;
}

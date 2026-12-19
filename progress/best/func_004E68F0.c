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

M2C_UNK func_004D5300(s32);                         /* extern */
M2C_UNK func_004D5320(s32);                         /* extern */
s32 func_004D5330(s32);                             /* extern */
extern s32 D_0057D758;
extern s32 D_0057D75C;
extern s32 D_0057D760;
extern s32 D_007FDB00;

s32 func_004E68F0(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 temp_16;
    s32 var_16;

    if (D_0057D758 == 0) {
        return -1;
    }
    var_16 = func_004D5330(D_0057D760) < 0;
    if ((arg0 == 0) && (var_16 != 0)) {
        var_16 = 0;
        func_004D5320(D_0057D760);
    }
    temp_16 = var_16 == 0;
    if (arg1 != NULL) {
        *arg1 = D_0057D758;
    }
    if (temp_16 != 0) {
        D_0057D758 = 0;
        if (arg2 != NULL) {
            *arg2 = D_007FDB00;
        }
        func_004D5300(D_0057D75C);
    }
    return temp_16;
}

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

M2C_UNK func_00299800(M2C_UNK *, M2C_UNK **);       /* extern */
M2C_UNK func_004D5300(s32);                         /* extern */
M2C_UNK func_004D5320(s32);                         /* extern */
extern s32 D_0057E11C;
extern M2C_UNK *D_0080AFB4;

s32 func_004F7F80(s32 arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *var_3;
    M2C_UNK *var_4;
    s32 var_17;

    var_17 = 0;
    func_004D5320(D_0057E11C);
    var_3 = NULL;
    var_4 = D_0080AFB4;
loop_2:
    if (var_4 == NULL) {
        var_17 = -0x1C;
    } else {
        if (M2C_FIELD(var_4, s32 *, 4) != arg0) {
            var_3 = var_4;
            var_4 = M2C_FIELD(var_4, M2C_UNK **, 0);
            goto loop_2;
        }
        if (var_4 == NULL) {
            var_17 = -0x1C;
        } else {
            temp_2 = M2C_FIELD(var_4, M2C_UNK **, 0);
            if (var_3 == NULL) {
                D_0080AFB4 = temp_2;
            } else {
                *var_3 = temp_2;
            }
            func_00299800(var_4, &D_0080AFB4);
        }
    }
    func_004D5300(D_0057E11C);
    return var_17;
}

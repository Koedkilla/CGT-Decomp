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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
s32 func_004D51D0();                                /* extern */
s32 func_004D5320(s32);                             /* extern */
s32 func_004D5330(s32);                             /* extern */
M2C_UNK func_004D7B10(M2C_UNK *, M2C_UNK *);        /* extern */
s32 func_004DD8C0(s32, s32);                        /* extern */
s32 func_004DD9F0(s32, M2C_UNK *, s32);             /* extern */
M2C_UNK func_004DDC10(s32);                         /* extern */
extern M2C_UNK D_0061F2F0;
extern M2C_UNK D_0061F410;
extern M2C_UNK D_0061F468;
extern M2C_UNK D_0061F478;
extern M2C_UNK D_0061F488;
extern s32 D_00823228;
extern s32 D_0082322C;
extern M2C_UNK func_00505390;

M2C_UNK *func_005051A8(s32 arg0) {
    s32 temp_17;
    s32 var_17;
    s32 var_19;

    var_17 = -1;
    var_19 = -1;
loop_3:
    if (func_004D5330(D_00823228) == D_00823228) {
        var_19 = D_0082322C;
        goto loop_3;
    }
    if ((arg0 != 0) && (var_19 < 0)) {
        if (arg0 > 0) {
            temp_17 = func_004DD8C0(arg0 / 1000, (arg0 % 1000) * 0x3E8);
            var_17 = func_004DD9F0(temp_17, &func_00505390, func_004D51D0());
            if (var_17 < 0) {
                func_003543E8(&D_0061F468, 0x259, &D_0061F478);
            }
        }
        if (func_004D5320(D_00823228) == D_00823228) {
            var_19 = D_0082322C;
            if (var_17 >= 0) {
                func_004DDC10(var_17);
            }
        }
    }
    if (var_19 != -1) {
        func_004D7B10(&D_0061F2F0, &D_0061F488);
        func_004D7B10(&D_0061F410, (M2C_UNK *) var_19);
    }
    return (M2C_UNK *) var_19;
}

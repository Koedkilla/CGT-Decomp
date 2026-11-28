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

s32 func_00299840(M2C_UNK, s32);                    /* extern */
s32 func_00299940(M2C_UNK *, s32, s32, s32, M2C_UNK, M2C_UNK *); /* extern */
s32 func_004F7DC8(s32 *);                           /* extern */
s32 func_004F8258();                                /* extern */
extern s32 D_0057E110;
extern s32 D_0057E114;
extern s32 D_0057E118;
extern M2C_UNK D_0061C950;
extern s32 D_0080AF9C;
extern s32 D_0080AFA0;
extern s32 D_0080AFA8;
extern s32 D_0080AFB0;
extern M2C_UNK func_004F79C0;

s32 func_004F7A30(s32 arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_2_2;
    s32 var_2;

    D_0057E110 = 0;
    D_0057E114 = 0;
    D_0057E118 = 0;
    D_0080AFA8 = 0;
    D_0080AFB0 = 0;
    var_2 = func_004F7DC8(&D_0057E118);
    if (var_2 >= 0) {
        var_2 = func_004F8258();
        if (var_2 >= 0) {
            temp_2 = func_00299840(0x10, arg0);
            D_0080AF9C = temp_2;
            if (temp_2 == 0) {
                var_2 = -1;
            } else {
                temp_2_2 = func_00299940(&func_004F79C0, temp_2, arg0, arg1, 0, &D_0061C950);
                D_0080AFA0 = temp_2_2;
                var_2 = (temp_2_2 > -1) ? 0 : -3;
            }
        }
    }
    return var_2;
}

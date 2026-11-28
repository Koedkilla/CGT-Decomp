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

M2C_UNK func_00299800(s32);                         /* extern */
M2C_UNK func_002C6D68(s32);                         /* extern */
M2C_UNK func_004D50F0(s32);                         /* extern */
M2C_UNK func_004D5130(s32);                         /* extern */
M2C_UNK func_004D8F68(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_004D9000(M2C_UNK *);                   /* extern */
s32 func_004F7E50();                                /* extern */
s32 func_004F82C0();                                /* extern */
extern M2C_UNK D_0080AF40;
extern M2C_UNK D_0080AF58;
extern s32 D_0080AF9C;
extern s32 D_0080AFA0;
extern M2C_UNK *D_0080AFA8;

s32 func_004F7B80(void) {
    M2C_UNK *var_2_2;
    s32 var_2;
    s32 var_3;

    var_2_2 = D_0080AFA8;
    var_3 = 0;
    if (var_2_2 != NULL) {
        do {
            var_2_2 = *var_2_2;
            var_3 += 1;
        } while (var_2_2 != NULL);
    }
    var_2 = -0x18;
    if (var_3 <= 0) {
        var_2 = func_004F82C0();
        if (var_2 >= 0) {
            var_2 = func_004F7E50();
            if (var_2 >= 0) {
                func_004D5130(D_0080AFA0);
                func_004D50F0(D_0080AFA0);
                func_002C6D68(D_0080AFA0);
                func_004D8F68(&D_0080AF58, &D_0080AF40);
                func_004D9000(&D_0080AF40);
                func_00299800(D_0080AF9C);
                var_2 = 0;
            }
        }
    }
    return var_2;
}

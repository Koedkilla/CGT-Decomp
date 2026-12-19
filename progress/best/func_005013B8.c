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

void *func_002997C8(M2C_UNK);                       /* extern */
M2C_UNK func_00299800(void *);                      /* extern */
s32 func_002998E0(M2C_UNK, M2C_UNK, M2C_UNK *);     /* extern */
s32 func_00299940(M2C_UNK *, s32, s32, s32, void *, M2C_UNK *); /* extern */
M2C_UNK func_004C7374(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_004D50F0(s32);                         /* extern */
M2C_UNK func_004D5130(s32);                         /* extern */
M2C_UNK func_004D52F0(s32);                         /* extern */
s32 func_005011D8(s32);                             /* extern */
extern M2C_UNK D_0061EA68;
extern M2C_UNK D_0061EA88;
extern M2C_UNK func_005011E8;

s32 func_005013B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_2;
    s32 var_20;
    s32 var_21;
    s32 var_2;
    s32 var_3;
    void *var_17;

    var_21 = 0;
    var_20 = 0;
    var_17 = NULL;
    if ((arg4 != 0) && (temp_2 = func_005011D8(arg4), (temp_2 >= 0))) {
        var_17 = func_002997C8(0xC);
        if (var_17 == NULL) {
            var_3 = -1;
            goto block_8;
        }
        var_20 = func_002998E0(0, 1, &D_0061EA68);
        if (var_20 < 0) {
            var_3 = -2;
            goto block_8;
        }
        func_004C7374(var_17, 0, 0xC);
        M2C_FIELD(var_17, s32 *, 4) = arg4;
        M2C_FIELD(var_17, s32 *, 0) = arg0;
        M2C_FIELD(var_17, s32 *, 8) = var_20;
        var_21 = func_00299940(&func_005011E8, arg1, arg2, arg3, var_17, &D_0061EA88);
        var_2 = var_20;
        if (var_21 < 0) {
            var_3 = -3;
block_8:
            M2C_FIELD(((temp_2 * 0x28) + arg0), s32 *, 0x50) = var_3;
            goto block_9;
        }
    } else {
block_9:
        if (var_17 != NULL) {
            func_00299800(var_17);
        }
        if (var_20 >= 0) {
            func_004D52F0(var_20);
        }
        var_2 = -1;
        if (var_21 >= 0) {
            func_004D5130(var_21);
            func_004D50F0(var_21);
            var_2 = -1;
        }
    }
    return var_2;
}

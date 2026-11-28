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

M2C_UNK func_0014DCC0(s32);                         /* extern */
s32 func_001816F8();                                /* extern */
s32 func_00181880();                                /* extern */
M2C_UNK func_001ED2F8(void *, s32, s32);            /* extern */
M2C_UNK func_001F9A70(void *, s32, s32);            /* extern */
M2C_UNK func_00228780(s32, s32, void *);            /* extern */
M2C_UNK func_00228F68(s32, s32, void *);            /* extern */
s32 func_00228FA8(s32, s32);                        /* extern */
s32 func_0053F500(s32);                             /* extern */
extern u8 D_005623E8;

s32 func_001F9918(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_4;
    s32 var_20;
    s32 var_2;
    s32 var_2_2;
    s32 var_3;

    var_20 = 2;
    var_2_2 = arg1 & 1;
    if (func_001816F8() != 0) {
        M2C_FIELD(arg0, s32 *, 0x888) = arg2;
        M2C_FIELD(arg0, s32 *, 0x88C) = arg3;
        var_2_2 = arg1 & 1;
        if (func_00181880() == 0) {
            if ((arg3 < func_0053F500(arg2)) && (arg3 != -1)) {
                var_3 = M2C_FIELD((arg2 + (arg3 * 4)), s32 *, 0x798) == (s32) arg0;
            } else {
                var_3 = 0;
            }
            var_2_2 = arg1 & 1;
            if (var_3 == 0) {
                var_2_2 = arg1 & 1;
                if (M2C_FIELD((arg2 + (arg3 * 4)), s32 *, 0x798) == 0) {
                    var_2_2 = arg1 & 1;
                    if (func_00228FA8(arg2, arg3) == 0) {
                        func_00228780(arg2, arg3, arg0);
                        func_00228F68(arg2, arg3, arg0);
                        var_2_2 = arg1 & 1;
                    }
                }
            }
        }
    }
    if (var_2_2 != 0) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0x480);
        if (temp_4 != 0) {
            func_0014DCC0(temp_4);
        }
        var_2 = 2;
        if (M2C_FIELD(arg0, u8 *, 0x46) == D_005623E8) {
            var_20 = 1;
            func_001F9A70(arg0, arg2, arg3);
            goto block_16;
        }
    } else {
        func_001ED2F8(arg0, arg2, arg3);
block_16:
        var_2 = var_20;
    }
    return var_2;
}

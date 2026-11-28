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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_0042AE88(M2C_UNK);                     /* extern */
s32 func_0044D548(s32 *, s32);                      /* extern */
s32 func_0044F380();                                /* extern */
s32 func_004628A8(s32 *, s32, s32, s32, s8 *, s32, s32); /* extern */
M2C_UNK gs_chat_0044d638(s32 *, s32);               /* extern */
M2C_UNK gs_chat_0044f3f0(s32 *, s8 *, s32, s32, s32); /* extern */
extern M2C_UNK D_006123C0;
extern M2C_UNK D_00612408;
extern M2C_UNK D_00612D30;
extern M2C_UNK D_00612D50;

void gs_chat_0044f5e8(s32 *arg0, s8 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 temp_16;
    s32 temp_2;
    s8 *var_18;

    var_18 = arg1;
    if (((arg0 != NULL) || (func_003543E8(&D_006123C0, 0xA77, &D_00612408), (arg0 != NULL))) && (*arg0 != 0)) {
        if (arg2 < 0) {
            func_003543E8(&D_006123C0, 0xA7A, &D_00612D50);
        }
        if (arg3 == 0) {
            func_003543E8(&D_006123C0, 0xA7B, &D_00612D30);
        }
        if ((var_18 == NULL) || (*var_18 == 0)) {
            var_18 = arg0 + 0x36C;
        }
        temp_2 = func_0044F380();
        gs_chat_0044f3f0(arg0, var_18, temp_2, arg2, arg3);
        temp_16 = func_004628A8(arg0, temp_2, arg2, arg3, ((*var_18 ^ 0x23) == 0) ? var_18 : NULL, arg4, arg5);
        if (arg6 != 0) {
loop_12:
            gs_chat_0044d638(arg0, temp_16);
            func_0042AE88(0xA);
            if (func_0044D548(arg0, temp_16) != 0) {
                goto loop_12;
            }
        }
    }
}

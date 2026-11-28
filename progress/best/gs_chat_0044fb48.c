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
s32 func_00462A30(s32 *, s32, s32, s32, s32, s32, s32, s32); /* extern */
s32 func_00462BD8(s32 *, s32, s32, s32, s32, s32, s32); /* extern */
s32 func_004C76FC(s8 *, M2C_UNK *);                 /* extern */
M2C_UNK gs_chat_0044d638(s32 *, s32);               /* extern */
s32 gs_chat_0044f898(s32 *, s32, s8 *, s32, s32, s32); /* extern */
extern M2C_UNK D_006123C0;
extern M2C_UNK D_00612408;
extern M2C_UNK D_00612428;
extern M2C_UNK D_00612D50;
extern M2C_UNK D_00612D98;

void gs_chat_0044fb48(s32 *arg0, s32 arg1, s8 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 temp_21;
    s32 temp_2;
    s32 var_2;

    if (((arg0 != NULL) || (func_003543E8(&D_006123C0, 0xB51, &D_00612408), (arg0 != NULL))) && (*arg0 != 0)) {
        if (arg3 < 0) {
            func_003543E8(&D_006123C0, 0xB54, &D_00612D50);
        }
        if ((arg3 != 0) && (arg4 == 0)) {
            func_003543E8(&D_006123C0, 0xB55, &D_00612D98);
        }
        temp_2 = func_0044F380();
        temp_21 = gs_chat_0044f898(arg0, arg1, arg2, temp_2, arg3, arg4);
        if ((arg2 == NULL) || (*arg2 == 0)) {
            var_2 = func_00462BD8(arg0, temp_2, arg3, arg4, temp_21, arg5, arg6);
        } else {
            var_2 = func_00462A30(arg0, temp_2, arg3, arg4, func_004C76FC(arg2, &D_00612428) == 0, temp_21, arg5, arg6);
        }
        if (arg7 != 0) {
            do {
                gs_chat_0044d638(arg0, var_2);
                func_0042AE88(0xA);
            } while (func_0044D548(arg0, var_2) != 0);
        }
    }
}

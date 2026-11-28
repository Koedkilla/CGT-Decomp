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
M2C_UNK gs_chat_0044d638(s32 *, s32);               /* extern */
M2C_UNK gs_chat_004512d8(void *, M2C_UNK *, s8 *, M2C_UNK *); /* extern */
M2C_UNK gs_chat_0045f510(s32 *, s8 *);              /* extern */
s32 gs_chat_00462650(s32 *, s8 *, s32, s32, s32, M2C_UNK *); /* extern */
extern M2C_UNK D_006123C0;
extern M2C_UNK D_00612408;
extern M2C_UNK D_006124A8;
extern M2C_UNK D_006124C8;
extern M2C_UNK D_006127F0;
extern M2C_UNK D_00612800;
extern M2C_UNK D_00612818;

void gs_chat_0044e468(s32 *arg0, s8 *arg1, M2C_UNK *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    M2C_UNK *var_17;
    s32 temp_17;

    var_17 = arg2;
    if (((arg0 != NULL) || (func_003543E8(&D_006123C0, 0x599, &D_00612408), (arg0 != NULL))) && (*arg0 != 0)) {
        if (arg1 == NULL) {
            func_003543E8(&D_006123C0, 0x59C, &D_006127F0);
        }
        if (*arg1 == 0) {
            func_003543E8(&D_006123C0, 0x59C, &D_00612800);
        }
        if (arg3 == 0) {
            func_003543E8(&D_006123C0, 0x59D, &D_006124C8);
        }
        if (var_17 == NULL) {
            var_17 = &D_006124A8;
        }
        gs_chat_004512d8(arg0 + 0x1C, &D_00612818, arg1, var_17);
        temp_17 = gs_chat_00462650(arg0, arg1, arg4, arg5, arg3, var_17);
        gs_chat_0045f510(arg0, arg1);
        if (arg6 != 0) {
            do {
                gs_chat_0044d638(arg0, temp_17);
                func_0042AE88(0xA);
            } while (func_0044D548(arg0, temp_17) != 0);
        }
    }
}

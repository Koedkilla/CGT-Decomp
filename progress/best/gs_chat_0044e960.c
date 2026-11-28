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
M2C_UNK gs_chat_004512d8(void *, M2C_UNK *, s8 *, s8 *); /* extern */
extern M2C_UNK D_006123C0;
extern M2C_UNK D_00612408;
extern M2C_UNK D_006127F0;
extern M2C_UNK D_00612800;
extern M2C_UNK D_00612980;
extern M2C_UNK D_00612998;
extern M2C_UNK D_006129B0;
extern M2C_UNK D_006129C0;

void gs_chat_0044e960(s32 *arg0, s8 *arg1, s32 arg2, s8 *arg3) {
    if (arg0 == NULL) {
        func_003543E8(&D_006123C0, 0x6DF, &D_00612408);
    }
    if ((arg0 != NULL) && (*arg0 != 0)) {
        if (arg1 == NULL) {
            func_003543E8(&D_006123C0, 0x6E2, &D_006127F0);
        }
        if (*arg1 == 0) {
            func_003543E8(&D_006123C0, 0x6E2, &D_00612800);
        }
        if (arg3 == NULL) {
            func_003543E8(&D_006123C0, 0x6E3, &D_00612980);
        }
        if (*arg3 == 0) {
            func_003543E8(&D_006123C0, 0x6E3, &D_00612998);
        }
        if (arg2 != 0) {
            gs_chat_004512d8(arg0 + 0x1C, &D_006129B0, arg1, arg3);
            return;
        }
        gs_chat_004512d8(arg0 + 0x1C, &D_006129C0, arg1, arg3);
    }
}

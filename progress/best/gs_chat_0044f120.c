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
u32 func_004C7960(s8 *);                            /* extern */
s32 gs_chat_004612d8(s32 *, s8 *, s32, s32);        /* extern */
extern M2C_UNK D_006123C0;
extern M2C_UNK D_00612408;
extern M2C_UNK D_006124F8;
extern M2C_UNK D_00612508;
extern M2C_UNK D_00612BF0;

s32 gs_chat_0044f120(s32 *arg0, s8 *arg1, s32 arg2, s32 arg3) {
    s32 var_2;

    if ((arg0 != NULL) || (func_003543E8(&D_006123C0, 0x8E6, &D_00612408), var_2 = 0, (arg0 != NULL))) {
        var_2 = 0;
        if (*arg0 != 0) {
            if (arg1 == NULL) {
                func_003543E8(&D_006123C0, 0x8ED, &D_006124F8);
            }
            if (*arg1 == 0) {
                func_003543E8(&D_006123C0, 0x8ED, &D_00612508);
            }
            if (func_004C7960(arg1) >= 0x80U) {
                func_003543E8(&D_006123C0, 0x8ED, &D_00612BF0);
            }
            var_2 = gs_chat_004612d8(arg0, arg1, arg2, arg3);
        }
    }
    return var_2;
}

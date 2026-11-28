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
M2C_UNK gs_chat_004512d8(void *, M2C_UNK *, s8 *, s8 *); /* extern */
extern M2C_UNK D_006123C0;
extern M2C_UNK D_00612408;
extern M2C_UNK D_00612838;
extern M2C_UNK D_006128B0;
extern M2C_UNK D_006128C0;
extern M2C_UNK D_006128D8;
extern M2C_UNK D_006128E8;
extern M2C_UNK D_006128F8;
extern M2C_UNK D_00612BA8;
extern M2C_UNK D_00612BB8;
extern M2C_UNK D_00612BC8;

void gs_chat_0044ef68(s32 *arg0, s8 *arg1, s8 *arg2, u32 arg3) {
    M2C_UNK *var_5;
    s32 var_2;
    void *var_4;

    if (arg0 == NULL) {
        func_003543E8(&D_006123C0, 0x86B, &D_00612408);
    }
    if ((arg0 != NULL) && (*arg0 != 0)) {
        if (arg1 == NULL) {
            func_003543E8(&D_006123C0, 0x86E, &D_00612BA8);
        }
        if (*arg1 == 0) {
            func_003543E8(&D_006123C0, 0x86E, &D_00612BB8);
        }
        var_2 = arg3 < 5U;
        if (func_004C7960(arg1) >= 0x80U) {
            func_003543E8(&D_006123C0, 0x86E, &D_00612BC8);
            var_2 = arg3 < 5U;
        }
        if (var_2 == 0) {
            func_003543E8(&D_006123C0, 0x86F, &D_00612838);
        }
        if ((arg2 != NULL) && (*arg2 != 0)) {
            switch (arg3) {                         /* irregular */
            case 0:
                var_4 = arg0 + 0x1C;
                var_5 = &D_006128B0;
block_22:
                gs_chat_004512d8(var_4, var_5, arg1, arg2);
                return;
            case 1:
                var_4 = arg0 + 0x1C;
                var_5 = &D_006128C0;
                goto block_22;
            case 2:
                var_4 = arg0 + 0x1C;
                var_5 = &D_006128D8;
                goto block_22;
            case 3:
                var_4 = arg0 + 0x1C;
                var_5 = &D_006128E8;
                goto block_22;
            case 4:
                gs_chat_004512d8(arg0 + 0x1C, &D_006128F8, arg1, arg2);
                break;
            }
        }
    }
}

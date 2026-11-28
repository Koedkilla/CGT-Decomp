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
s32 func_0044FD00(M2C_UNK *);                       /* extern */
M2C_UNK gs_chat_0044fd90(void *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK gs_chat_004512d8(void *, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK D_006123C0;
extern M2C_UNK D_00612408;
extern M2C_UNK D_00612428;
extern M2C_UNK D_00612430;

void gs_chat_0044d730(void *arg0) {
    M2C_UNK *var_16;
    M2C_UNK *var_6;
    s32 temp_3;

    if (arg0 == NULL) {
        func_003543E8(&D_006123C0, 0xCC, &D_00612408);
    }
    temp_3 = M2C_FIELD(arg0, s32 *, 0x8A8);
    if (temp_3 == 0) {
        var_16 = arg0 + 0x36C;
        var_6 = var_16;
        if (func_0044FD00(var_16) != 0) {
            goto block_10;
        }
        goto block_8;
    }
    if ((temp_3 == 2) && (M2C_FIELD(arg0, s32 *, 0x4AC) == 0)) {
        var_16 = arg0 + 0x4F0;
        var_6 = var_16;
        if (func_0044FD00(var_16) == 0) {
block_8:
            gs_chat_0044fd90(arg0, 1, var_16, 0, 0);
            return;
        }
        goto block_10;
    }
    var_6 = &D_00612428;
block_10:
    gs_chat_004512d8(arg0 + 0x1C, &D_00612430, var_6);
}

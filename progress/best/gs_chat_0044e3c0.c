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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK D_006123C0;
extern M2C_UNK D_00612408;
extern M2C_UNK D_006124A8;

M2C_UNK *gs_chat_0044e3c0(s32 *arg0) {
    M2C_UNK *var_2;

    if (arg0 == NULL) {
        func_003543E8(&D_006123C0, 0x472, &D_00612408);
    }
    var_2 = arg0 + 0x36C;
    if (*arg0 == 0) {
        var_2 = &D_006124A8;
    }
    return var_2;
}

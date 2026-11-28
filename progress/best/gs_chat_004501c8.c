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
M2C_UNK func_0044FED8(s32 *);                       /* extern */
M2C_UNK func_004C7374(s32 *, M2C_UNK, M2C_UNK);     /* extern */
s32 gs_chat_0044fe70(s32 *);                        /* extern */
extern M2C_UNK D_00612DF0;
extern M2C_UNK D_00612F10;

s32 gs_chat_004501c8(s32 *arg0) {
    s32 *temp_17;
    s32 var_2;

    if (arg0 == NULL) {
        func_003543E8(&D_00612DF0, 0xB3, &D_00612F10);
    }
    temp_17 = arg0 + 0x108;
    func_004C7374(arg0, 0, 0x350);
    *arg0 = -1;
    var_2 = 0;
    if (gs_chat_0044fe70(temp_17) != 0) {
        var_2 = 1;
        if (gs_chat_0044fe70(arg0 + 0x114) == 0) {
            func_0044FED8(temp_17);
            var_2 = 0;
        }
    }
    return var_2;
}

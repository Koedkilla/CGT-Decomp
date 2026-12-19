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

M2C_UNK func_0018E7C8(M2C_UNK *, s8);               /* extern */
s32 func_00190F70(M2C_UNK *);                       /* extern */
s32 func_00190F80(M2C_UNK *);                       /* extern */
M2C_UNK func_00191398(M2C_UNK *, s8);               /* extern */
M2C_UNK func_00191458(M2C_UNK *, void *);           /* extern */
extern M2C_UNK D_0062B940;
extern M2C_UNK D_00632CE0;

s32 func_00280560(void *arg0) {
    s32 var_2;

    if (func_00190F80(&D_0062B940) != 0) {
        func_0018E7C8(&D_0062B940, M2C_FIELD(arg0, s8 *, 0x7C));
        goto block_5;
    }
    var_2 = 1;
    if (func_00190F70(&D_0062B940) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x7F) != 0) {
            func_00191458(&D_0062B940, (M2C_FIELD(arg0, s8 *, 0x7C) * 0x110) + &D_00632CE0);
            func_00191398(&D_0062B940, M2C_FIELD(arg0, s8 *, 0x7C));
            return 1;
        }
block_5:
        var_2 = 0;
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}

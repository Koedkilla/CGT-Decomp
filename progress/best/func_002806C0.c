/* machine draft (m2c), tried by autopilot */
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

M2C_UNK func_00191418(M2C_UNK *, void *);           /* extern */
M2C_UNK func_00280130(void *);                      /* extern */
M2C_UNK func_003C1A50(void *, M2C_UNK, void *);     /* extern */
M2C_UNK func_003D7A48(M2C_UNK);                     /* extern */
extern M2C_UNK D_0062B940;

s32 func_002806C0(void *arg0, s32 arg1) {
    s32 var_2;

    switch (arg1) {                                 /* irregular */
    case 21:
        func_00280130(arg0);
block_8:
        var_2 = 1;
        return var_2;
    case 30:
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((M2C_FIELD(arg0, s32 *, 0x1C) & 0xFFFEFFFF) | 0x10000);
        return 1;
    case 22:
        func_003C1A50(arg0 + 0x24, 0xF2D54F91, arg0);
        func_003D7A48(0);
        goto block_8;
    default:
        var_2 = 0;
        if (arg1 == 5) {
            M2C_FIELD(&D_0062B940, s32 *, 0x220) = 1;
            func_00191418(&D_0062B940, arg0);
            goto block_8;
        }
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return var_2;
    }
}

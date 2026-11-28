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

M2C_UNK func_002AFE18(void **);                     /* extern */
M2C_UNK func_002AFFE0(void *);                      /* extern */
extern void *D_0055E1C8;
extern M2C_UNK D_0055E1CC;

s32 func_002B9FA8(s32 arg0) {
    s32 sp0;
    s32 temp_3;
    s32 var_2;

    sp0 = arg0;
    if (M2C_FIELD(&D_0055E1CC, void **, -4) != NULL) {
        if (sp0 != M2C_UNALIGNED32(M2C_FIELD(&D_0055E1CC, M2C_UNK *, 4))) {
            temp_3 = M2C_FIELD(M2C_FIELD(&D_0055E1CC, void **, -4), s32 *, 0x38);
            if (temp_3 >= 2) {
                M2C_FIELD(M2C_FIELD(&D_0055E1CC, void **, -4), s32 *, 0x38) = (s32) (temp_3 - 1);
            } else {
                func_002AFFE0(M2C_FIELD(&D_0055E1CC, void **, -4));
            }
            D_0055E1C8 = NULL;
            goto block_7;
        }
    } else {
block_7:
        M2C_FIELD(&D_0055E1CC, s8 *, 1) = 2;
        M2C_FIELD(&D_0055E1CC, s8 *, 0) = 0x10;
        M2C_FIELD(&D_0055E1CC, M2C_UNK *, 4) = M2C_UNALIGNED32(sp0);
        func_002AFE18(&D_0055E1C8);
    }
    var_2 = 0;
    if (D_0055E1C8 != NULL) {
        var_2 = M2C_FIELD(D_0055E1C8, s32 *, 0x4C);
    }
    return var_2;
}

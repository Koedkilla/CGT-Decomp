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

M2C_UNK func_004BCAE8(void *);                      /* extern */
M2C_UNK func_004C71CC(M2C_UNK *, s32 *, s32);       /* extern */
M2C_UNK func_004D5300(s32);                         /* extern */
M2C_UNK func_004D5320(s32);                         /* extern */
s32 func_004D8BC0(M2C_UNK *, M2C_UNK, s32, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
extern s32 D_0063F46C;
extern M2C_UNK D_007EFB40;
extern M2C_UNK D_007F0740;
extern M2C_UNK D_007F1340;

s32 func_004BC648(void *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 arg4, s32 *arg5, s32 arg6) {
    s32 sp10;
    M2C_UNK var_30;
    s32 temp_16;
    void *temp_3;
    void *temp_3_2;

    var_30 = 0;
    func_004D5320(M2C_FIELD(arg0, s32 *, 0x10));
    sp10 = 0;
    func_004BCAE8(arg0);
    M2C_FIELD(&D_007EFB40, s32 *, 0) = 0x666;
    temp_3 = &D_007EFB40 + 4;
    M2C_FIELD(&D_007EFB40, s32 *, 4) = 1;
    temp_3_2 = temp_3 + 4;
    M2C_FIELD(temp_3, s32 *, 4) = arg1;
    if (arg3 != NULL) {
        M2C_FIELD(temp_3_2, s32 *, 4) = arg4;
        func_004C71CC(temp_3_2 + 4 + 4, arg3, arg4);
    } else {
        M2C_FIELD(temp_3_2, s32 *, 4) = 0;
    }
    if (arg5 != NULL) {
        func_004C71CC(&D_007F0740, arg5, arg6);
        var_30 = 0x9B0;
    }
    if (D_0063F46C >= 0) {
        func_004D5320(D_0063F46C);
    }
    temp_16 = func_004D8BC0(&D_007F1340, 0x666, arg2 != 1, &D_007EFB40, 0xC00, &D_007F0740, var_30, 0, 0);
    if (D_0063F46C >= 0) {
        func_004D5300(D_0063F46C);
    }
    if (temp_16 >= 0) {
        if (arg5 != NULL) {
            *arg5 = M2C_FIELD(&D_007F0740, s32 *, 0x10);
        }
        sp10 = 1;
    }
    func_004D5300(M2C_FIELD(arg0, s32 *, 0x10));
    return sp10;
}

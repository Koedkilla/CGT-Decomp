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

M2C_UNK func_004D52F0(s32);                         /* extern */
M2C_UNK func_004D5300(s32);                         /* extern */
M2C_UNK func_004D5320(s32, M2C_UNK);                /* extern */
M2C_UNK func_004D8BC0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_004E11B0(M2C_UNK, M2C_UNK);            /* extern */
extern s32 D_0057D64C;
extern s32 D_0057D658;
extern M2C_UNK (*D_0057D660)(s32);
extern M2C_UNK D_007FBFC0;
extern M2C_UNK D_007FC000;

s32 func_004E0858(void) {
    if (D_0057D658 != -1) {
        func_004D5320(D_0057D658, -1);
        func_004E11B0(0, 0);
        if (D_0057D64C != 0) {
            if (D_0057D660 != NULL) {
                D_0057D660(D_0057D64C);
            }
            D_0057D64C = 0;
        }
        func_004D8BC0(&D_007FBFC0, 0x16, 0, &D_007FC000, 0x20, &D_007FC000, 0, 0, 0);
        M2C_FIELD(&D_007FBFC0, s32 *, 0x24) = 0;
        func_004D5300(D_0057D658);
        func_004D52F0(D_0057D658);
        D_0057D658 = -1;
    }
    return 0;
}

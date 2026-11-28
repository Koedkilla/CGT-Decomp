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

s32 func_004DD3C0();                                /* extern */
M2C_UNK func_004DD570(s32);                         /* extern */
M2C_UNK func_004DD6A0(s32, s32, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK *D_007FAB40;
extern M2C_UNK func_004DD990;

s32 func_004DDB20(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK *temp_16;
    M2C_UNK *temp_3;
    s32 temp_2;

    if (arg1 == 0) {
        return 0x80000016;
    }
    temp_16 = D_007FAB40;
    if (temp_16 != NULL) {
        D_007FAB40 = M2C_FIELD(temp_16, M2C_UNK **, 0);
    }
    if (temp_16 == NULL) {
        return 0x80008005;
    }
    temp_2 = func_004DD3C0();
    if (temp_2 >= 0) {
        M2C_FIELD(temp_16, s32 *, 8) = arg1;
        M2C_FIELD(temp_16, s32 *, 0xC) = arg2;
        M2C_FIELD(temp_16, s32 *, 4) = temp_2;
        func_004DD6A0(temp_2, arg0, &func_004DD990, temp_16);
        func_004DD570(temp_2);
        return ((s32) temp_16 * 0x10) | (temp_2 & 0xFE) | 1;
    }
    temp_3 = D_007FAB40;
    D_007FAB40 = temp_16;
    M2C_FIELD(temp_16, M2C_UNK **, 0) = temp_3;
    M2C_FIELD(temp_16, s32 *, 4) = 0;
    return temp_2;
}

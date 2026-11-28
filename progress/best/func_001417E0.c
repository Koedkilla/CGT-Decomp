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

M2C_UNK func_00141A10(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
void *func_00158BC0(M2C_UNK *);                     /* extern */
s32 func_00181698(M2C_UNK);                         /* extern */
s32 func_001817A8(M2C_UNK);                         /* extern */
M2C_UNK func_00320F50(s32, s32, s32 *, M2C_UNK);    /* extern */
s32 func_004BDB58(M2C_UNK, M2C_UNK);                /* extern */
extern M2C_UNK D_00551C50;
extern s32 D_00551CB0;
extern M2C_UNK D_00551CC0;
extern M2C_UNK D_00551D30;
extern M2C_UNK D_00551D40;
extern s32 D_00551D50;
extern M2C_UNK D_00551D54;
extern M2C_UNK D_00551D55;
extern M2C_UNK D_00551D56;
extern M2C_UNK D_00551D57;
extern s32 D_005520AC;
extern s32 D_005523A4;
extern M2C_UNK D_006233B8;
extern M2C_UNK D_00627950;
extern M2C_UNK D_008335A0;
extern M2C_UNK D_008335B0;
extern M2C_UNK D_008335C0;

void func_001417E0(void) {
    M2C_UNK *var_5;
    M2C_UNK *var_7;
    M2C_UNK *var_8;
    s32 var_16;
    s32 var_17;
    void *temp_2;

    var_16 = 0;
    var_17 = 1;
    temp_2 = func_00158BC0(&D_00627950);
    if (temp_2 != NULL) {
        var_16 = M2C_FIELD(temp_2, s32 *, 0x78);
    }
    if ((D_005523A4 != 0) || (func_00181698(0) != 0) || (func_001817A8(0) != 0)) {
        var_17 = (((func_004BDB58(0, 4) & 0xFF) ^ 4) != 0) ? 0 : 1;
    }
    if (var_17 == 0) {
        func_00141A10(8, &D_006233B8, 8, &D_00551D55, &D_00551CC0);
        return;
    }
    switch (var_16) {                               /* irregular */
    case 0:
        var_5 = &D_008335A0;
        var_7 = &D_00551D56;
        var_8 = &D_00551D30;
block_13:
        func_00141A10(4, var_5, 4, var_7, var_8);
        return;
    case 1:
        var_5 = &D_008335B0;
        var_7 = &D_00551D57;
        var_8 = &D_00551D40;
        goto block_13;
    case 3:
        if (D_00551D50 == 0) {
            D_00551D50 = 1;
            func_00320F50(D_005520AC, D_00551CB0, &D_00551D50, 1);
            return;
        }
    default:
        func_00141A10(0x1B, &D_008335C0, 0xE, &D_00551D54, &D_00551C50);
        return;
    }
}

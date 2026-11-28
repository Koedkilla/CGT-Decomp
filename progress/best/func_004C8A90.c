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

M2C_UNK func_004C80A8(void *);                      /* extern */
M2C_UNK func_004C8368(s32 *);                       /* extern */
extern s32 *D_0057B76C;

s32 func_004C8A90(void *arg0) {
    s32 temp_3_2;
    s32 var_2;
    s32 var_5;
    s32 var_5_2;
    u16 temp_3;

    if (M2C_FIELD(arg0, s32 **, 0x54) != NULL) {

    } else {
        M2C_FIELD(arg0, s32 **, 0x54) = (s32 *) D_0057B76C;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x54), s32 *, 0x38) == 0) {
        func_004C8368(M2C_FIELD(arg0, s32 **, 0x54));
    }
    if (M2C_FIELD(arg0, s32 (**)(s32, M2C_UNK, M2C_UNK), 0x28) == NULL) {
        *M2C_FIELD(arg0, s32 **, 0x54) = 0x1D;
        return -1;
    }
    func_004C80A8(arg0);
    if (M2C_FIELD(arg0, u16 *, 0xC) & 0x1000) {
        var_5 = M2C_FIELD(arg0, s32 *, 0x50);
        goto block_13;
    }
    var_5 = M2C_FIELD(arg0, s32 (**)(s32, M2C_UNK, M2C_UNK), 0x28)(M2C_FIELD(arg0, s32 *, 0x1C), 0, 1);
    if (var_5 == -1) {
        return -1;
    }
block_13:
    temp_3 = M2C_FIELD(arg0, u16 *, 0xC);
    if (temp_3 & 4) {
        var_5_2 = var_5 - M2C_FIELD(arg0, s32 *, 4);
        if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
            var_5_2 -= M2C_FIELD(arg0, s32 *, 0x3C);
        }
        goto block_19;
    }
    var_2 = var_5;
    if (temp_3 & 8) {
        temp_3_2 = M2C_FIELD(arg0, s32 *, 0);
        if (temp_3_2 != 0) {
            var_5_2 = var_5 + (temp_3_2 - M2C_FIELD(arg0, s32 *, 0x10));
block_19:
            var_2 = var_5_2;
        }
    }
    return var_2;
}

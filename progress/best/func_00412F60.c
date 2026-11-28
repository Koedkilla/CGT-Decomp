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

M2C_UNK func_003EA6E8(s32, s32, s32);               /* extern */
M2C_UNK func_00413100(void *, s32, s32, void *);    /* extern */
extern s32 D_0055F930;

void func_00412F60(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_18;
    s32 temp_5;
    s32 var_16;
    s32 var_2;
    void *temp_7;

    temp_18 = arg1 & 0xFF;
    temp_7 = (temp_18 * 0x150) + M2C_FIELD(arg0, s32 *, 8);
    temp_5 = M2C_FIELD(temp_7, s32 *, 4);
    var_16 = (temp_5 & 0x8000) ? 0 : (!(temp_5 & 4) ? 0 : ((temp_5 & 2) ? arg2 : 0));
    var_2 = temp_5 | 8;
    if (var_16 != 1) {
        var_2 = temp_5 & 0xFFBFFFF7;
    }
    M2C_FIELD(temp_7, s32 *, 4) = var_2;
    if (M2C_FIELD(arg0, s32 *, 0xB0) == 1) {
        if (!(temp_5 & 0x200000)) {
            goto block_5;
        }
        goto block_6;
    }
block_5:
    if (M2C_FIELD(((temp_18 * 0x150) + M2C_FIELD(arg0, s32 *, 8)), s32 *, 4) & 0x01000000) {
block_6:
        var_16 = 0;
    }
    func_00413100(arg0, temp_18, var_16, temp_7);
    if ((var_16 != 0) && !(M2C_FIELD(((temp_18 * 0x150) + M2C_FIELD(arg0, s32 *, 8)), s32 *, 4) & 0x1800)) {
        M2C_FIELD(arg0, s32 *, 0xA4) = (s32) (M2C_FIELD(arg0, s32 *, 0xA4) + 1);
    }
    func_003EA6E8(D_0055F930, (temp_18 + M2C_FIELD(arg0, u8 *, 0x10)) & 0xFF, var_16);
}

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

s32 func_004C76FC(void *, void *);                  /* extern */
M2C_UNK func_004C7848(void *, void *);              /* extern */
s32 func_004C7960(void *);                          /* extern */
extern void *D_005627C8;
extern u8 D_006073B0;

s32 func_003801E0(void *arg0, s32 arg1, void *arg2, void *arg3) {
    M2C_UNK var_6;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *var_16;
    void *var_4;

    if (func_004C7960(arg2) == 0) {
        temp_2 = M2C_FIELD(D_005627C8, void **, 0x214);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, void *), 0x274)(D_005627C8 + M2C_FIELD(temp_2, s16 *, 0x270), -1, 0x80003015, 0, 0, D_005627C8);
        goto block_15;
    }
    temp_3 = M2C_FIELD(D_005627C8, void **, 0x214);
    if (func_004C76FC(arg2, M2C_FIELD(temp_3, void *(**)(void *, s32, void *), 0xCC)(D_005627C8 + M2C_FIELD(temp_3, s16 *, 0xC8), arg1, D_005627C8)) != 0) {
        var_16 = M2C_FIELD(arg0, void **, 0x14);
        if (var_16 != NULL) {
            var_4 = var_16 + 8;
loop_8:
            if (func_004C76FC(var_4, arg2) != 0) {
                var_16 = M2C_FIELD(var_16, void **, 0x22C);
                var_4 = var_16 + 8;
                if (var_16 == NULL) {
                    goto block_11;
                }
                goto loop_8;
            }
            var_6 = 0x80003017;
            goto block_14;
        }
block_11:
        func_004C7848(arg0 + 0x44, arg2);
        if (arg3 != NULL) {
            func_004C7848(arg0 + 0x60, arg3);
        } else {
            M2C_FIELD(arg0, u8 *, 0x60) = (u8) D_006073B0;
        }
        return 0;
    }
    var_6 = 0x80003016;
block_14:
    temp_3_2 = M2C_FIELD(D_005627C8, void **, 0x214);
    M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, void *), 0x274)(D_005627C8 + M2C_FIELD(temp_3_2, s16 *, 0x270), -1, var_6, 0, 0, D_005627C8);
block_15:
    return 0x80003000;
}

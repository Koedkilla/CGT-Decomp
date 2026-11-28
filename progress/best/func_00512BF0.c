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

M2C_UNK func_004C7374(s32, M2C_UNK, s32, s32);      /* extern */
M2C_UNK func_00512480(void *);                      /* extern */
M2C_UNK func_00513448(s32, void *, s32);            /* extern */
s32 func_005135B0(u16, u16);                        /* extern */
M2C_UNK func_00513618(void *);                      /* extern */
extern s32 D_008324D8;
extern s32 D_008324DC;

s32 func_00512BF0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_7;
    s32 var_19;
    s32 var_23;
    u16 temp_18;
    u16 temp_20;
    void *temp_16;
    void *temp_17;

    temp_18 = arg1 & 0xFFFF;
    temp_7 = temp_18 + arg3;
    temp_20 = temp_7 & 0xFFFF;
    var_23 = 0;
    var_19 = 0;
    func_004C7374(arg2, 0, arg3 * D_008324DC, temp_7);
    do {
        temp_17 = (var_19 * 0x24) + arg0;
        if (M2C_FIELD(temp_17, s32 *, 0) != 0) {
loop_7:
            temp_16 = M2C_FIELD(temp_17, void **, 0x1C);
            if (temp_16 != NULL) {
                if (func_005135B0(M2C_FIELD(temp_16, u16 *, 0), temp_20) == 0) {
                    if (func_005135B0(M2C_FIELD(temp_16, u16 *, 0), temp_18) != 0) {
                        var_23 = 1;
                        func_00513448(arg2 + (((M2C_FIELD(temp_16, u16 *, 0) - temp_18) & 0xFFFF) * D_008324D8 * 2), temp_16 + 8, M2C_FIELD(temp_17, s32 *, 0x14));
                        M2C_FIELD(temp_17, s32 *, 8) = 1;
                    }
                    M2C_FIELD(temp_17, void **, 0x1C) = (void *) M2C_FIELD(temp_16, void **, 4);
                    func_00513618(temp_16);
                    goto loop_7;
                }
                if (M2C_FIELD(temp_17, void **, 0x1C) == NULL) {
                    goto block_12;
                }
            } else {
block_12:
                if (func_005135B0(temp_20, M2C_FIELD(temp_17, u16 *, 0xC)) != 0) {
                    func_00512480(temp_17);
                }
            }
        }
        var_19 += 1;
    } while (var_19 < 8);
    return var_23;
}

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

M2C_UNK func_00299800(void *);                      /* extern */
M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_002C6D68(s32);                         /* extern */
M2C_UNK func_004D5120();                            /* extern */
s32 func_004D51D0();                                /* extern */
M2C_UNK func_004D52F0(s32);                         /* extern */
M2C_UNK func_004D5320(s32);                         /* extern */
s32 func_004F8628(void *, M2C_UNK, void *, void *); /* extern */
s32 func_004F8AB0(void *, s32);                     /* extern */
s32 func_005011D8(s32);                             /* extern */
extern M2C_UNK D_0061E9E8;
extern M2C_UNK D_0061EA28;

s32 func_005011E8(void *arg0) {
    s32 *temp_3_2;
    s32 *temp_4;
    s32 temp_17;
    s32 temp_3;
    s32 temp_4_2;
    s32 temp_5;
    s32 var_19;
    void *temp_16;
    void *temp_18;
    void *temp_21;

    var_19 = -1;
    temp_18 = M2C_FIELD(arg0, void **, 0);
    temp_17 = M2C_FIELD(arg0, s32 *, 4);
    temp_16 = M2C_FIELD(temp_18, void **, 0x14);
    temp_21 = temp_18 + 4;
    if (temp_17 != 0) {
        var_19 = func_005011D8(temp_17);
        if (var_19 >= 0) {
            temp_3 = M2C_FIELD(temp_16, s32 *, 0);
            if ((temp_3 == 1) || (temp_3 == 3)) {
                if (func_004F8AB0(temp_21, M2C_FIELD(arg0, s32 *, 8)) >= 0) {
                    if (temp_17 == 2) {
                        if ((M2C_FIELD(temp_16, u8 *, 0x6708) != 0) || (M2C_FIELD(temp_16, u8 *, 0x6A10) != 0)) {
                            goto block_9;
                        }
                        if (func_004F8628(temp_21, 2, temp_16 + 0x680B, temp_16 + 0x690B) < 0) {
                            func_002A0890(7, &D_0061E9E8);
                        }
                        if (M2C_FIELD(temp_18, s32 (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK), 0x18)(temp_18, 2, 0, 0, 0) < 0) {
                            func_002A0890(7, &D_0061EA28);
                        }
                        temp_4 = temp_18 + 0x30 + (var_19 * 0x28);
                        *temp_4 |= 0x08000000;
                        M2C_FIELD(temp_18, M2C_UNK (**)(s32 *, s32), 0x1C)(temp_4, 0x08000000);
                        goto block_15;
                    }
block_15:
                    func_004D5320(M2C_FIELD(arg0, s32 *, 8));
                }
            } else {
block_9:
                M2C_FIELD(((var_19 * 0x28) + temp_18), s32 *, 0x50) = -0x1D;
            }
            goto block_16;
        }
    } else {
block_16:
        if (var_19 >= 0) {
            temp_5 = var_19 * 0x28;
            if (M2C_FIELD((temp_18 + temp_5), s32 *, 0x40) >= 0) {
                temp_3_2 = temp_18 + 0x30 + temp_5;
                *temp_3_2 |= 0x20000000;
                M2C_FIELD(temp_18, M2C_UNK (**)(s32 *, s32), 0x1C)((s32 *)0x20000000, temp_5);
            }
        }
    }
    temp_4_2 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_4_2 >= 0) {
        func_004D52F0(temp_4_2);
    }
    func_00299800(arg0);
    func_002C6D68(func_004D51D0());
    func_004D5120();
    return 0;
}

/* machine draft (m2c) for ee-gcc-2.96 -O2 -G8, tried by autopilot */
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

M2C_UNK func_001350C8(M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK *, s32); /* extern */
s32 func_0013C418(M2C_UNK, s32);                    /* extern */
M2C_UNK func_0014A268();                            /* extern */
M2C_UNK func_0014A5B0(M2C_UNK *, M2C_UNK *);        /* extern */
s32 func_0015FF00();                                /* extern */
extern M2C_UNK D_F5D9A0;
extern M2C_UNK func_00149310;
extern M2C_UNK func_00324FC0;
extern M2C_UNK func_00325060;
extern M2C_UNK func_0032DE18;
extern M2C_UNK func_00330398;

s32 func_0014A7E0(void) {
    M2C_UNK *var_5;
    s32 *var_2;
    s32 *var_3;
    s32 var_5_2;

    if (func_0015FF00() == 0) {
        if (M2C_FIELD(&func_00330398, s32 *, 0x368) < 3) {
            if (M2C_FIELD(&func_00330398, s32 *, 0x368) <= 0) {

            } else {
                if (M2C_FIELD(&D_F5D9A0, s32 *, -0x2660) != 0) {
                    var_5 = &D_F5D9A0;
                    goto block_23;
                }
                if ((M2C_FIELD(&func_00324FC0, s32 *, 0x80) & 1) && (M2C_FIELD(&func_00330398, s32 *, 0x370) == 2)) {
                    M2C_FIELD(&D_F5D9A0, s32 *, -0x2660) = 1;
                    func_0014A5B0((M2C_UNK *)2, &D_F5D9A0);
                    func_0014A268();
                } else {
                    var_5 = &D_F5D9A0 - 0x2660;
block_23:
                    if (M2C_FIELD(var_5, s32 *, 4) == 0) {
                        if (M2C_FIELD(&func_00324FC0, s32 *, 0x80) & 2) {
                            if (M2C_FIELD(&func_00330398, s32 *, 0x37C) == 2) {
                                M2C_FIELD(var_5, s32 *, 4) = 1;
                                func_0014A5B0((M2C_UNK *)2, var_5);
                                func_0014A268();
                            }
                        }
                    }
                }
            }
            goto block_28;
        }
        if (M2C_FIELD(&func_00330398, s32 *, 0x368) == 3) {
            var_5_2 = 0;
            if ((M2C_FIELD(&D_F5D9A0, s32 *, -0x2660) != 0) && !(M2C_FIELD(&func_00324FC0, s32 *, 0x80) & 1)) {
                M2C_FIELD(&D_F5D9A0, s32 *, -0x2660) = 0;
                goto block_11;
            }
            if (M2C_FIELD(&D_F5D9A0, s32 *, 4) != 0) {
                var_2 = &func_0032DE18 + 0xE28;
                if (!(M2C_FIELD(&func_00324FC0, s32 *, 0x80) & 2)) {
                    M2C_FIELD(&D_F5D9A0, s32 *, 4) = 0;
block_11:
                    func_0014A5B0(&D_F5D9A0, NULL);
                    func_0014A268();
                    var_5_2 = 1;
                    goto block_12;
                }
            } else {
block_12:
                var_2 = &func_0032DE18 + 0xE28;
            }
            if (*var_2 != -1) {
                var_3 = &func_00330398 + 0x394;
                if (var_5_2 != 0) {
                    func_001350C8(2, 0x1F4, 0xFA, func_0013C418(0x49, var_5_2), &func_00149310, M2C_FIELD(&func_00325060, s32 *, 0x24));
                    M2C_FIELD(&func_00325060, s32 *, 0x10) = 1;
                    goto block_28;
                }
            } else {
                goto block_28;
            }
        } else {
block_28:
            var_3 = &func_00330398 + 0x394;
        }
        *var_3 = -1;
    }
    return 0;
}

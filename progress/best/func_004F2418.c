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

M2C_UNK func_00299800(s32);                         /* extern */
M2C_UNK func_002C6D68(s32);                         /* extern */
M2C_UNK func_004D50F0(s32);                         /* extern */
M2C_UNK func_004D5130(s32);                         /* extern */
M2C_UNK func_004D8F68(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_004D9000(M2C_UNK *);                   /* extern */
s32 func_004F1D48(M2C_UNK *);                       /* extern */
s32 func_004F44C8();                                /* extern */
extern s32 D_0057DA18;
extern s32 D_0057DA1C;
extern M2C_UNK D_0057DA20;
extern M2C_UNK D_00809E30;
extern M2C_UNK D_00809E48;

s32 func_004F2418(void) {
    M2C_UNK *var_17;
    s32 var_2;
    s8 *var_16;

    func_004D5130(D_0057DA18);
    func_004D50F0(D_0057DA18);
    func_002C6D68(D_0057DA18);
    func_00299800(D_0057DA1C);
    func_004D8F68(&D_00809E48, &D_00809E30);
    func_004D9000(&D_00809E30);
    var_2 = func_004F44C8();
    if (var_2 >= 0) {
        var_17 = &D_0057DA20;
        if (M2C_FIELD(&D_0057DA20, s8 *, 0x204) != 0) {
            var_16 = &D_0057DA20 + 0x204;
loop_3:
            var_2 = func_004F1D48(var_17);
            var_16 += 0x214;
            if (var_2 >= 0) {
                var_17 += 0x214;
                if (*var_16 == 0) {
                    goto block_5;
                }
                goto loop_3;
            }
        } else {
block_5:
            var_2 = 0;
        }
    }
    return var_2;
}

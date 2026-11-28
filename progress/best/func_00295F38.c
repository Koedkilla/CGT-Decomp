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

M2C_UNK func_00295680(s32, u16);                    /* extern */
s32 func_00295D18(void *);                          /* extern */
M2C_UNK func_00296070();                            /* extern */
M2C_UNK func_002960A0();                            /* extern */
M2C_UNK func_002960B0();                            /* extern */
M2C_UNK func_002960C0();                            /* extern */
M2C_UNK func_004C8D88(M2C_UNK *, s32);              /* extern */
extern s32 D_0055C930;
extern void *D_0055C934;
extern M2C_UNK D_005FBAF0;

s32 func_00295F38(void *arg0) {
    M2C_UNK (*temp_2)(void **);
    s32 temp_2_2;
    s32 var_17;
    s32 var_2;
    void **var_4;
    void *temp_3;
    void *var_16;
    void *var_2_2;

    var_4 = &D_0055C934;
    if (D_0055C934 != NULL) {
        var_2_2 = D_0055C934;
        if (D_0055C934 != arg0) {
loop_2:
            temp_3 = M2C_FIELD(var_2_2, void **, 0x30);
            var_4 = var_2_2 + 0x30;
            if (temp_3 != NULL) {
                var_2_2 = M2C_FIELD(var_2_2, void **, 0x30);
                if (temp_3 == arg0) {
                    goto block_4;
                }
                goto loop_2;
            }
            goto block_7;
        }
block_4:
        if (var_2_2 != NULL) {
            *var_4 = M2C_FIELD(var_2_2, void **, 0x30);
            temp_2 = M2C_FIELD(arg0, M2C_UNK (**)(void **), 0x1C);
            if (temp_2 != NULL) {
                temp_2(var_4);
            }
            temp_2_2 = func_00295D18(arg0);
            var_2 = 0xB;
            if (temp_2_2 >= 0) {
                func_002960B0();
                var_17 = M2C_FIELD(arg0, s32 *, 0x10);
                var_16 = M2C_FIELD(arg0, void **, 0xC);
                if (var_17 != 0) {
                    do {
                        if (M2C_FIELD(var_16, u8 *, 0xB) != 0) {
                            func_00295680(M2C_FIELD(var_16, s32 *, 0), M2C_FIELD(var_16, u16 *, 8));
                        }
                        var_17 -= 1;
                        var_16 += 0xC;
                    } while (var_17 != 0);
                }
                func_00296070();
                func_002960C0();
                if (D_0055C930 == 0) {
                    func_002960A0();
                    goto block_19;
                }
                var_2 = 0;
                if (D_0055C930 == 1) {
                    func_004C8D88(&D_005FBAF0, temp_2_2);
block_19:
                    var_2 = 0;
                }
            }
            return var_2;
        }
        goto block_7;
    }
block_7:
    return 5;
}

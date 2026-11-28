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

s32 func_00294F98(void *);                          /* extern */
s32 func_00295840(void *, void *);                  /* extern */
s32 func_00295C30(s32, void *);                     /* extern */
M2C_UNK func_002960A0();                            /* extern */
M2C_UNK func_002960B0();                            /* extern */
M2C_UNK func_002960C0();                            /* extern */
M2C_UNK func_004C8D88(M2C_UNK *, s32, s32, s32, s32, s32); /* extern */
extern M2C_UNK D_00559928;
extern s32 D_0055C930;
extern M2C_UNK D_005FBAC8;

s32 func_00295DF0(void *arg0, s32 *arg1) {
    M2C_UNK (*temp_4)(M2C_UNK);
    s32 temp_16;
    s32 temp_17;
    s32 temp_2;
    s32 temp_6;
    s32 var_2;
    void *temp_7;

    if (arg1 != NULL) {
        *arg1 = 0;
    }
    var_2 = func_00294F98(arg0);
    if (var_2 == 0) {
        func_002960B0();
        temp_2 = func_00295840(arg0, arg0);
        if (temp_2 != 0) {
            func_002960C0();
            var_2 = temp_2;
        } else {
            if ((arg1 != NULL) && (M2C_FIELD(arg0, s32 *, 0x24) != 0)) {
                *arg1 = M2C_FIELD(arg0, s32 *, 0x20);
            }
            temp_17 = func_00295C30(M2C_FIELD(arg0, s32 *, 0x14), arg0);
            temp_16 = (temp_17 > -1) ? 0 : 6;
            func_002960C0();
            var_2 = temp_16;
            if (temp_16 == 0) {
                if (D_0055C930 == 0) {
                    func_002960A0();
                } else if (D_0055C930 == 1) {
                    temp_7 = &D_00559928 + (temp_17 * 0xC);
                    temp_6 = M2C_FIELD(temp_7, s32 *, 8);
                    func_004C8D88(&D_005FBAC8, temp_17, temp_6, M2C_FIELD(temp_7, s32 *, 0xC), M2C_FIELD(temp_7, s32 *, 0x10), temp_6);
                }
                temp_4 = M2C_FIELD(arg0, M2C_UNK (**)(M2C_UNK), 0x18);
                var_2 = 0;
                if (temp_4 != NULL) {
                    temp_4(temp_4);
                    var_2 = 0;
                }
            }
        }
    }
    return var_2;
}

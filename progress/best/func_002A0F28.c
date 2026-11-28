/* machine draft (m2c), tried by autopilot */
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

void *func_002997C8(M2C_UNK);                       /* extern */
void *func_0029DB90(s32, s16);                      /* extern */
void *func_0029DC00(s32, s32, s16);                 /* extern */
M2C_UNK func_002A11F8(void *);                      /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
M2C_UNK func_004C7374(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_004D51D0();                            /* extern */
extern M2C_UNK D_0055CEA8;
extern M2C_UNK func_002A1670;
extern M2C_UNK func_002A1D78;

s32 func_002A0F28(s32 arg0, void **arg1, s16 arg2, s32 arg3) {
    s32 temp_19;
    s32 temp_2;
    s32 var_2;
    void *temp_2_2;
    void *var_2_2;

    func_004D51D0();
    if (arg3 != 0) {
        var_2_2 = func_0029DC00(arg0, arg3, arg2);
    } else {
        var_2_2 = func_0029DB90(arg0, arg2);
    }
    var_2 = 0x7B;
    if (var_2_2 != NULL) {
        if (M2C_FIELD(var_2_2, s32 (**)(void *, M2C_UNK, M2C_UNK, s32, M2C_UNK), 0x1C) != NULL) {
            var_2 = 0x6B;
            if (M2C_FIELD(var_2_2, s32 *, 0) == arg2) {
                temp_19 = func_002A48C8();
                temp_2_2 = func_002997C8(0xE0);
                if (temp_2_2 != NULL) {
                    func_004C7374(temp_2_2, 0, 0xE0);
                    M2C_FIELD(temp_2_2, s32 *, 0x18) = 0;
                    M2C_FIELD(temp_2_2, void **, 0x1C) = (void *) (temp_2_2 + 0x18);
                    M2C_FIELD(temp_2_2, s32 *, 0x20) = 0;
                    M2C_FIELD(temp_2_2, void **, 0x24) = (void *) (temp_2_2 + 0x20);
                    M2C_FIELD(temp_2_2, s16 *, 0) = arg2;
                    M2C_FIELD(temp_2_2, M2C_UNK **, 0xC4) = &func_002A1670;
                    M2C_FIELD(temp_2_2, M2C_UNK **, 0xC8) = &func_002A1D78;
                    M2C_FIELD(temp_2_2, s32 *, 0xCC) = -1;
                    M2C_FIELD(temp_2_2, void **, 0xC) = var_2_2;
                    M2C_FIELD(temp_2_2, s32 *, 0xD0) = 0;
                    M2C_FIELD(temp_2_2, void ***, 0xD4) = (void **) M2C_FIELD(&D_0055CEA8, void ***, 4);
                    *M2C_FIELD(&D_0055CEA8, void ***, 4) = temp_2_2;
                    M2C_FIELD(&D_0055CEA8, void ***, 4) = (void **) (temp_2_2 + 0xD0);
                    temp_2 = M2C_FIELD(var_2_2, s32 (**)(void *, M2C_UNK, M2C_UNK, s32, M2C_UNK), 0x1C)(temp_2_2, 0, 0, arg3, 0);
                    if (temp_2 != 0) {
                        M2C_FIELD(temp_2_2, u16 *, 6) = (u16) (M2C_FIELD(temp_2_2, u16 *, 6) | 1);
                        func_002A11F8(temp_2_2);
                        func_002A4920(temp_19);
                        return temp_2;
                    }
                    func_002A4920(temp_19);
                    *arg1 = temp_2_2;
                    return 0;
                }
                func_002A4920(temp_19);
                var_2 = 0xC;
                /* Duplicate return node #14. Try simplifying control flow for better match */
                return var_2;
            }
            /* Duplicate return node #14. Try simplifying control flow for better match */
            return var_2;
        }
        return 0x7B;
    }
    return var_2;
}

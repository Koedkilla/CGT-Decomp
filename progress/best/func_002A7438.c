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

s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
M2C_UNK func_002A5D68(void *);                      /* extern */
M2C_UNK func_002A7238(void *);                      /* extern */
s32 func_002AD410(void *, s64, void *);             /* extern */
extern M2C_UNK (*D_005FC250)(void *, M2C_UNK);
extern M2C_UNK (*D_005FC254)(void *);

s32 func_002A7438(void *arg0, u64 arg1, void *arg2) {
    s32 temp_21;
    s32 temp_3;
    s32 var_16;
    s32 var_19;
    s32 var_20;
    s32 var_2;
    s64 temp_18;
    u16 temp_4;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_6;

    var_20 = 0;
    temp_21 = func_002A48C8();
    temp_2 = (0x8020 << 0x10) | 0x697F;
    if (arg1 != temp_2) {
        if (temp_2 >= arg1) {
            temp_2_2 = (0x8020 << 0x10) | 0x690E;
            if (arg1 != temp_2_2) {
                if (temp_2_2 >= arg1) {
                    if (arg1 != ((0x8014 << 0x10) | 0x697C)) {
                        if (arg1 != ((0x8020 << 0x10) | 0x690C)) {
                            var_20 = 0x19;
                        } else {
                            func_002A5D68(arg0);
                            goto block_30;
                        }
                    } else {
                        goto block_47;
                    }
                } else {
                    temp_2_3 = (0x8020 << 0x10) | 0x6931;
                    if (arg1 != temp_2_3) {
                        if (temp_2_3 >= arg1) {
                            if (arg1 != ((0x8020 << 0x10) | 0x6910)) {
                                var_20 = 0x19;
                            } else {
block_30:
                                temp_4 = M2C_FIELD(arg0, u16 *, 0x30);
                                var_19 = 0;
                                if (temp_4 & 1) {
                                    var_19 = (temp_4 & 0x40) == 0;
                                }
                                var_16 = temp_4 & 0x3000;
                                temp_18 = (s64) ((((s64) M2C_FIELD(arg0, u16 *, 0x30) & 0x41) == 0x40) << 0x20) >> 0x20;
                                if (var_16 == 0x3000) {
                                    var_16 = 0x1000;
                                    M2C_FIELD(arg0, u16 *, 0x30) = (u16) (temp_4 & 0xDFFF);
                                }
                                if ((var_19 != 0) || (temp_18 != 0)) {
                                    D_005FC254(arg0);
                                }
                                if ((var_19 != 0) && (var_16 == 0)) {
                                    M2C_FIELD(arg0, u16 *, 0x30) = (u16) (M2C_FIELD(arg0, u16 *, 0x30) | 0x40);
                                    D_005FC250(arg0, D_005FC250);
                                } else if (temp_18 != 0) {
                                    func_002A7238(arg0);
                                    M2C_FIELD(arg0, u16 *, 0x30) = (u16) (M2C_FIELD(arg0, u16 *, 0x30) & 0xFFBF);
                                }
                            }
                        } else if (arg1 != ((0x8020 << 0x10) | 0x6932)) {
                            var_20 = 0x19;
                        }
                    }
                }
            }
        } else {
            temp_2_4 = (0xC014 << 0x10) | 0x697D;
            if (arg1 != temp_2_4) {
                if (temp_2_4 >= arg1) {
                    temp_2_5 = (0x8C6C << 0x10) | 0x697A;
                    if (arg1 != temp_2_5) {
                        if (temp_2_5 >= arg1) {
                            if (arg1 != ((0x8040 << 0x10) | 0x691A)) {
                                var_20 = 0x19;
                            }
                        } else {
                            var_20 = 0x19;
                            if (arg1 != ((0xC014 << 0x10) | 0x697B)) {

                            } else {
                                goto block_46;
                            }
                        }
                    } else {
                        goto block_46;
                    }
                } else {
                    temp_2_6 = (0xC0A8 << 0x10) | 0x6978;
                    if (arg1 != temp_2_6) {
                        if (temp_2_6 >= arg1) {
                            if (arg1 == ((0xC020 << 0x10) | 0x697E)) {
                                M2C_FIELD(arg2, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x40);
                            } else {
                                var_20 = 0x19;
                            }
                        } else {
                            var_20 = 0x19;
                            if (arg1 != ((0xCC6C << 0x10) | 0x6979)) {

                            } else {
                                goto block_46;
                            }
                        }
                    } else {
                        goto block_46;
                    }
                }
            } else {
block_46:
block_47:
                var_20 = func_002AD410(arg0, (s64) (arg1 << 0x20) >> 0x20, arg2);
            }
        }
        goto block_48;
    }
    temp_3 = M2C_FIELD(arg2, s32 *, 0x10);
    var_2 = 0x16;
    if (temp_3 >= 0x80) {
        var_2 = 0x16;
        if ((u32) M2C_FIELD(arg0, u32 *, 0x27C) >= (u32) temp_3) {
            M2C_FIELD(arg0, s32 *, 0x40) = (s64) M2C_FIELD(arg2, s32 *, 0x10);
block_48:
            func_002A4920(temp_21);
            var_2 = var_20;
        }
    }
    return var_2;
}

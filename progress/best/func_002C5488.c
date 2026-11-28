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

void *func_0029F598(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_0029F768(void *);                      /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
s32 func_002BBA60(s32, void *, s32, s32, void **);  /* extern */

s32 func_002C5488(s32 arg0, void *arg1, s32 arg2, s32 arg3, void **arg4) {
    s32 temp_20;
    s32 temp_23;
    s32 temp_3_2;
    s32 var_22;
    s32 var_2;
    u16 temp_2;
    u16 var_2_2;
    void *temp_16;
    void *temp_2_2;
    void *temp_3;
    void *temp_4;
    void *temp_4_2;

    var_22 = 0;
    temp_20 = *M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), s32 **, 4);
    temp_23 = func_002A48C8();
    if (temp_20 == 2) {
        temp_3 = M2C_FIELD(arg1, void **, 8);
        if (temp_3 == NULL) {
            func_002A4920(temp_23);
            var_2 = 0x68;
            if (arg0 == 1) {
                temp_4 = *arg4;
                if (temp_4 != NULL) {
                    func_0029F768(temp_4);
                    var_2 = 0x68;
                }
            }
        } else {
            if (arg2 != 6) {
                var_22 = func_002BBA60(arg0, arg1, arg2, arg3, arg4);
            } else {
                temp_16 = M2C_FIELD(temp_3, void **, 0x10);
                if (arg0 != 0) {
                    if (arg0 == 1) {
                        temp_4_2 = *arg4;
                        if (arg3 != arg0) {
                            if (arg3 != temp_20) {
                                var_22 = 0x6D;
                            } else if (temp_4_2 == NULL) {
                                var_22 = 0x16;
                            } else {
                                temp_3_2 = *M2C_FIELD(temp_4_2, s32 **, 8);
                                if (temp_3_2 <= 0) {
                                    var_22 = 0x16;
                                } else if ((s32) M2C_FIELD(temp_16, u16 *, 0x20) < temp_3_2) {
                                    var_22 = 0x16;
                                } else {
                                    M2C_FIELD(temp_16, u16 *, 0x20) = (u16) temp_3_2;
                                }
                            }
                        } else if (temp_4_2 == NULL) {
                            var_22 = 0x16;
                        } else if ((u32) M2C_FIELD(temp_4_2, u32 *, 0xC) < 4U) {
                            var_22 = 0x16;
                        } else {
                            temp_2 = M2C_FIELD(temp_16, u16 *, 0x28);
                            if (*M2C_FIELD(temp_4_2, s32 **, 8) != 0) {
                                M2C_FIELD(temp_16, u16 *, 0x28) = (u16) (temp_2 | 4);
                            } else {
                                M2C_FIELD(temp_16, u16 *, 0x28) = (u16) (temp_2 & 0xFFFB);
                            }
                        }
                        if (temp_4_2 != NULL) {
                            func_0029F768(temp_4_2);
                        }
                    }
                } else {
                    temp_2_2 = func_0029F598(0, 4);
                    *arg4 = temp_2_2;
                    if (temp_2_2 == NULL) {
                        var_22 = 0x69;
                    } else {
                        M2C_FIELD(temp_2_2, s32 *, 0xC) = 4;
                        if (arg3 != 1) {
                            if (arg3 == temp_20) {
                                var_2_2 = M2C_FIELD(temp_16, u16 *, 0x20);
                                goto block_45;
                            }
                            var_22 = 0x6D;
                        } else {
                            var_2_2 = M2C_FIELD(temp_16, u16 *, 0x28) & 4;
block_45:
                            *M2C_FIELD(temp_2_2, s32 **, 8) = (s32) var_2_2;
                        }
                    }
                }
            }
            func_002A4920(temp_23);
            var_2 = var_22;
        }
    } else {
        func_002A4920(temp_23);
        var_2 = 0x6A;
    }
    return var_2;
}

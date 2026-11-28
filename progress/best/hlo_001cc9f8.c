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

void *func_0012C948(void *, s32 *);                 /* extern */
void *func_00130B20(s32, void *, s32 *);            /* extern */
void *func_00138910(s32, void *, s32 *);            /* extern */
void *func_00139340(s32, void *, s32 *);            /* extern */
s32 *func_001B9EB8(void *, s32);                    /* extern */
M2C_UNK func_001CD700(void *, s32 *);               /* extern */
void *func_001CD7D0(s32, void *, s32 *);            /* extern */
void *func_001CDD20(s32, void *, s32 *);            /* extern */
void *func_001D28B8(s32, void *, s32 *);            /* extern */
M2C_UNK func_001F0700(void *);                      /* extern */
void *func_00215C20(s32, void *, s32 *);            /* extern */
void *func_00232D00(s32, void *, s32 *);            /* extern */
void *func_00233908(s32, void *, s32 *);            /* extern */
M2C_UNK func_002D2440(s32 *, s32, s32);             /* extern */
M2C_UNK func_002D2490(s32 *, s32, f32);             /* extern */
M2C_UNK func_002D24B8(s32 *, s32, s32);             /* extern */
s32 func_002D2818(s32 *, s32);                      /* extern */
M2C_UNK func_002D2E78(s32 *, s32);                  /* extern */
s32 func_002D2E80(s32 *);                           /* extern */
s32 func_002F82E0(void *, void *);                  /* extern */
s32 func_002F8370(void *, void *, s32);             /* extern */
s32 func_00316460(s32, u32);                        /* extern */
void *func_00317B00(s32, void *, s32 *, M2C_UNK);   /* extern */
s32 func_00319C50(void *);                          /* extern */
s32 func_004BD7E0(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_004C5F08(M2C_UNK *, void *);           /* extern */
s32 func_004C6318(void *);                          /* extern */
void *ovl_netgui_a_func_001336F8(s32, void *, s32 *); /* extern */
extern s8 D_0055F920;
extern void *D_0055F980;
extern M2C_UNK D_005F5FD0;
extern u32 D_00636568;

void *hlo_001cc9f8(s32 arg0, void *arg1) {
    f32 *var_22;
    f32 temp_f20;
    s32 *temp_17;
    s32 *var_17;
    s32 temp_16_2;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_6;
    s32 var_30;
    u32 temp_3_3;
    void *temp_16;
    void *var_18;
    void *var_19;
    void *var_23;
    void *var_2;

    var_17 = NULL;
    var_23 = NULL;
    if (M2C_FIELD(arg1, s8 *, 0x1B3) != 0) {
        temp_16 = arg1 + 0x1B3;
        var_17 = func_001B9EB8(temp_16, M2C_FIELD(arg1, s32 *, 0x1D8));
        if (var_17 != NULL) {
            if ((M2C_FIELD(var_17, s32 *, 0) == 2) && (M2C_FIELD(var_17, s32 *, 0x8A0) != 0)) {
                temp_2 = M2C_FIELD(D_0055F980, s32 *, 0x20C);
                if (temp_2 != 0) {
                    var_17 = M2C_FIELD(&var_17[temp_2 - 1], s32 **, 0x8A0);
                }
            }
            func_001CD700(arg1, var_17);
            if ((u32) D_00636568 < 0x8AU) {
                temp_3 = *var_17;
                if (temp_3 < 3) {
                    goto block_18;
                }
                if ((temp_3 < 5) || (temp_3 == 0x13)) {
                    temp_3_2 = M2C_FIELD(arg1, s32 *, 0x21A2C);
                    if (temp_3_2 & 0x200000) {
                        M2C_FIELD(arg1, s32 *, 0x21A2C) = (s32) (temp_3_2 | 0x100);
                    } else {
                        M2C_FIELD(arg1, s32 *, 0x21A2C) = (s32) (temp_3_2 & 0xFFFFFEFF);
                    }
                } else {
block_18:
                    M2C_FIELD(arg1, s32 *, 0x21A2C) = (s32) (M2C_FIELD(arg1, s32 *, 0x21A2C) | 0x100);
                }
            }
            goto block_19;
        }
        func_004C5F08(&D_005F5FD0, temp_16);
        return NULL;
    }
block_19:
    if (func_00316460(arg0, M2C_FIELD(arg1, u32 *, 0xF5C)) == 1) {
        temp_3_3 = M2C_FIELD(arg1, u32 *, 0xF5C);
        switch (temp_3_3) {
        case 1:
            var_2 = func_001D28B8(func_004BD7E0(0x1390, 0x33), arg1, var_17);
            break;
        case 0:
            var_2 = func_00215C20(func_004BD7E0(0x1480, 0x32), arg1, var_17);
            break;
        case 2:
            var_2 = func_001CD7D0(func_004BD7E0(0x70, 0x32), arg1, var_17);
            break;
        case 3:
            var_2 = func_00130B20(func_004BD7E0(0x6C, 0x32), arg1, var_17);
            break;
        case 5:
            var_2 = func_00232D00(func_004BD7E0(0x74, 0x32), arg1, var_17);
            break;
        case 6:
            var_2 = func_00233908(func_004BD7E0(0xE0, 0x32), arg1, var_17);
            break;
        case 7:
            var_2 = func_001CDD20(func_004BD7E0(0x150, 0x32), arg1, var_17);
            break;
        case 8:
            var_2 = func_00138910(func_004BD7E0(0xB0, 0x32), arg1, var_17);
            break;
        case 11:
            var_2 = ovl_netgui_a_func_001336F8(func_004BD7E0(0x78, 0x32), arg1, var_17);
            break;
        case 9:
            var_2 = func_00139340(func_004BD7E0(0x800, 0x32), arg1, var_17);
            break;
        case 10:
            var_2 = func_0012C948(arg1, var_17);
            break;
        default:
            var_2 = func_00317B00(func_004BD7E0(0x50, 0x32), arg1, var_17, 1);
            break;
        }
        var_23 = var_2;
    }
    if (var_17 != NULL) {
        if (var_23 != NULL) {
            if (M2C_FIELD(var_23, s32 *, 0) == 1) {
                if ((M2C_FIELD(var_23, u8 *, 0x11) == D_0055F920) && !(*M2C_FIELD(var_23, s32 **, 0x2C) & 0x20000)) {
                    func_001F0700(var_23);
                }
                temp_2_2 = M2C_FIELD(arg1, s32 *, 0xF64);
                if (temp_2_2 > 0) {
                    temp_17 = M2C_FIELD(var_23, s32 **, 0x2C);
                    var_30 = 0;
                    if (temp_2_2 > 0) {
                        var_22 = arg1 + 0x20F68;
                        var_19 = arg1 + 0x10F68;
                        var_18 = arg1 + 0xF68;
                        do {
                            if (func_00319C50(var_18) != 0) {
                                temp_16_2 = func_002D2818(temp_17, func_004C6318(var_18));
                                temp_6 = func_002F82E0(D_0055F980, var_19);
                                temp_f20 = *var_22;
                                if (M2C_FIELD(arg1, u32 *, 0xF5C) == 6) {
                                    func_002D24B8(temp_17, temp_16_2, func_002F8370(D_0055F980, var_19, temp_6));
                                } else {
                                    func_002D2440(temp_17, temp_16_2, temp_6);
                                    func_002D2490(temp_17, temp_16_2, temp_f20);
                                }
                                func_002D2E78(temp_17, func_002D2E80(temp_17) | 0x800);
                            }
                            var_30 += 1;
                            var_22 += 4;
                            var_19 += 0x100;
                            var_18 += 0x100;
                        } while (var_30 < M2C_FIELD(arg1, s32 *, 0xF64));
                    }
                }
            }
        }
    }
    return var_23;
}

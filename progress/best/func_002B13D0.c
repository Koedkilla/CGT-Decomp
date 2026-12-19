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

void *func_002997C8(M2C_UNK);                       /* extern */
M2C_UNK func_00299800(void *);                      /* extern */
M2C_UNK func_002A34C0(void *, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
s32 func_002CB040(void *, s32);                     /* extern */
s32 func_002CB390(void *, s32, s32, s32, s32);      /* extern */
M2C_UNK func_004CC238(void *, M2C_UNK);             /* extern */
extern M2C_UNK D_0055CF58;
extern M2C_UNK D_0055D030;
extern M2C_UNK D_0055D040;

s32 func_002B13D0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_20;
    s32 var_2;
    u16 temp_4;
    u16 temp_4_2;
    void *temp_16;
    void *var_16;

    var_16 = M2C_FIELD(arg0, void **, 8);
    if (arg1 == 0) {
        var_16 = func_002997C8(0x18);
        M2C_FIELD(arg0, void **, 8) = var_16;
        if (var_16 != NULL) {
            func_004CC238(var_16, 0x18);
        }
    }
    if ((arg1 == 1) && (var_16 != NULL)) {
        temp_4 = M2C_FIELD(var_16, u16 *, 0x16);
        M2C_FIELD(&D_0055CF58, s32 *, 0x14) = (s32) (M2C_FIELD(&D_0055CF58, s32 *, 0x14) - 1);
        switch (temp_4) {                           /* switch 1; irregular */
        case 23:                                    /* switch 1 */
            M2C_FIELD(&D_0055CF58, s32 *, 8) = (s32) (M2C_FIELD(&D_0055CF58, s32 *, 8) - 1);
            break;
        case 2:                                     /* switch 1 */
            M2C_FIELD(&D_0055CF58, s32 *, 0) = (s32) (M2C_FIELD(&D_0055CF58, s32 *, 0) - 1);
            break;
        case 6:                                     /* switch 1 */
            M2C_FIELD(&D_0055CF58, s32 *, 0xC) = (s32) (M2C_FIELD(&D_0055CF58, s32 *, 0xC) - 1);
            break;
        case 7:                                     /* switch 1 */
            M2C_FIELD(&D_0055CF58, s32 *, 0x10) = (s32) (M2C_FIELD(&D_0055CF58, s32 *, 0x10) - 1);
            break;
        }
    }
    temp_20 = func_002A48C8();
    if (arg1 == 0) {
        var_2 = func_002CB040(arg0, arg3);
    } else {
        var_2 = func_002CB390(arg0, arg1, arg2, arg3, arg4);
    }
    temp_16 = M2C_FIELD(arg0, void **, 8);
    if ((arg1 == 0) && (temp_16 != NULL)) {
        if (var_2 != 0) {
            func_00299800(temp_16);
        } else {
            temp_4_2 = M2C_FIELD(temp_16, u16 *, 0x16);
            M2C_FIELD(&D_0055CF58, s32 *, 0x14) = (s32) (M2C_FIELD(&D_0055CF58, s32 *, 0x14) + 1);
            switch (temp_4_2) {                     /* switch 2; irregular */
            case 2:                                 /* switch 2 */
                M2C_FIELD(&D_0055CF58, s32 *, 0) = (s32) (M2C_FIELD(&D_0055CF58, s32 *, 0) + 1);
                break;
            case 23:                                /* switch 2 */
                M2C_FIELD(&D_0055CF58, s32 *, 8) = (s32) (M2C_FIELD(&D_0055CF58, s32 *, 8) + 1);
                break;
            case 6:                                 /* switch 2 */
                M2C_FIELD(&D_0055CF58, s32 *, 0xC) = (s32) (M2C_FIELD(&D_0055CF58, s32 *, 0xC) + 1);
                break;
            case 7:                                 /* switch 2 */
                M2C_FIELD(&D_0055CF58, s32 *, 0x10) = (s32) (M2C_FIELD(&D_0055CF58, s32 *, 0x10) + 1);
                break;
            }
            M2C_FIELD(temp_16, M2C_UNK **, 0xC) = &D_0055D030;
            M2C_FIELD(temp_16, M2C_UNK **, 0x10) = &D_0055D040;
            func_002A34C0(arg0, &D_0055CF58, &D_0055CF58);
            M2C_FIELD(arg0, u16 *, 2) = (u16) (M2C_FIELD(arg0, u16 *, 2) | 0x40);
        }
    }
    func_002A4920(temp_20);
    return var_2;
}

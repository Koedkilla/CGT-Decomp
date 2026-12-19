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

M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *, s32, void *, void *); /* extern */
extern M2C_UNK D_0061E1D0;
extern M2C_UNK D_0061E1F8;
extern M2C_UNK D_0061E220;

s32 func_004FE118(void *arg0, void *arg1) {
    M2C_UNK *var_5;
    s32 var_6;
    s8 temp_4;
    s8 temp_4_2;

    temp_4 = M2C_FIELD(arg0, s8 *, 1);
    var_6 = 0;
    switch (temp_4) {                               /* switch 1; irregular */
    case 2:                                         /* switch 1 */
        break;
    case 4:                                         /* switch 1 */
        var_6 = (M2C_FIELD(arg0, u8 *, 2) << 0x18) + M2C_FIELD(arg0, u8 *, 5) + ((M2C_FIELD(arg0, u8 *, 4) << 8) + (M2C_FIELD(arg0, u8 *, 3) << 0x10));
        break;
    }
    temp_4_2 = M2C_FIELD(arg0, s8 *, 0);
    switch (temp_4_2) {                             /* switch 2; irregular */
    case 0x33:                                      /* switch 2 */
        M2C_FIELD(arg1, s32 *, 0x3DC) = var_6;
        var_5 = &D_0061E1D0;
block_11:
        func_002A0890(7, var_5, var_6, arg0, arg1);
        break;
    case 0x3A:                                      /* switch 2 */
        M2C_FIELD(arg1, s32 *, 0x3E0) = var_6;
        var_5 = &D_0061E1F8;
        goto block_11;
    case 0x3B:                                      /* switch 2 */
        M2C_FIELD(arg1, s32 *, 0x3E4) = var_6;
        func_002A0890(7, &D_0061E220, var_6, arg0, arg1);
        break;
    }
    return 0;
}

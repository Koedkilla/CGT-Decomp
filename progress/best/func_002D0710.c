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

s32 func_0029DFD0(M2C_UNK);                         /* extern */
M2C_UNK func_002A05C0(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_0055EDF8;
extern M2C_UNK D_0055EE00;

s32 func_002D0710(void *arg0, M2C_UNK *arg1, M2C_UNK *arg2) {
    M2C_UNK *var_4;
    s32 temp_16;
    u8 temp_3;

    temp_3 = M2C_FIELD(arg0, u8 *, 1);
    switch (temp_3) {                               /* irregular */
    case 0:
        func_002A05C0(arg0 + 2, arg1, 6);
        var_4 = arg1;
block_6:
        func_002A05C0(var_4, arg2, 6);
block_8:
        return 0;
    case 2:
        temp_16 = M2C_UNALIGNED32(M2C_FIELD(arg0, M2C_UNK *, 4));
        if (temp_16 == func_0029DFD0(0)) {
            func_002A05C0(&D_0055EDF8, arg1, 6);
            var_4 = &D_0055EE00;
            goto block_6;
        }
        M2C_FIELD(arg1, s8 *, 0) = 1;
        M2C_FIELD(arg1, s8 *, 2) = 0x5E;
        M2C_FIELD(arg1, s8 *, 1) = 0;
        M2C_FIELD(arg1, s8 *, 3) = (s8) (M2C_FIELD(arg0, u8 *, 5) & 0x7F);
        M2C_FIELD(arg1, u8 *, 4) = (u8) M2C_FIELD(arg0, u8 *, 6);
        M2C_FIELD(arg1, u8 *, 5) = (u8) M2C_FIELD(arg0, u8 *, 7);
        func_002A05C0(arg1, arg2, 6);
        goto block_8;
    default:
        return 0x6A;
    }
}

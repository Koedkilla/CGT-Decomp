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

M2C_UNK func_002A06C0(void *, void *, M2C_UNK);     /* extern */
M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *, s32);     /* extern */
s32 func_004F83F0(s32);                             /* extern */
extern M2C_UNK D_0061E118;
extern M2C_UNK D_0061E138;
extern M2C_UNK D_0061E160;

s32 func_004FDE70(s8 *arg0, void *arg1) {
    M2C_UNK *var_16;
    s32 var_4;
    s8 temp_3;
    u64 var_2;

    temp_3 = *arg0;
    switch (temp_3) {                               /* irregular */
    case 0x1:
        func_002A06C0(arg1 + 0x3EC, arg0 + 2, 4);
        var_4 = M2C_UNALIGNED32(M2C_FIELD(arg1, M2C_UNK *, 0x3EC));
        var_2 = 0xFFFF0000U >> 0x20;
        var_16 = &D_0061E118;
block_8:
        func_002A0890(7, var_16, func_004F83F0(var_4 & var_2));
        break;
    case 0x1C:
        func_002A06C0(arg1 + 0x3F0, arg0 + 2, 4);
        var_4 = M2C_UNALIGNED32(M2C_FIELD(arg1, M2C_UNK *, 0x3F0));
        var_2 = 0xFFFF0000U >> 0x20;
        var_16 = &D_0061E138;
        goto block_8;
    case 0x36:
        func_002A06C0(arg1 + 0x3E8, arg0 + 2, 4);
        func_002A0890(7, &D_0061E160, func_004F83F0(M2C_UNALIGNED32(M2C_FIELD(arg1, M2C_UNK *, 0x3E8)) & (0xFFFF0000U >> 0x20)));
        break;
    }
    return 0;
}

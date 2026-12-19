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

M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *);          /* extern */
extern M2C_UNK D_0061DEB0;

s32 func_004FDBC0(s32 arg0, s32 arg1) {
    s32 temp_3;
    s32 temp_5;
    s32 var_2;

    temp_3 = (s32) ((arg0 << 0x18) + 0xFF000000) >> 0x18;
    temp_5 = arg1 & 0xFF;
    switch (temp_3) {
    case 0x34:
        var_2 = 1;
block_8:
        if (temp_5 != var_2) {
            return -1;
        }
block_11:
        return 0;
    case 0xB:
    case 0xE:
    case 0x37:
        if (temp_5 == 0) {
            return -1;
        }
        /* Duplicate return node #12. Try simplifying control flow for better match */
        return 0;
    case 0x2:
    case 0x5:
        if (temp_5 & 3) {
            return -1;
        }
        goto block_11;
    case 0x0:
    case 0x1B:
    case 0x32:
    case 0x35:
    case 0x39:
    case 0x3A:
        var_2 = 4;
        goto block_8;
    default:
        func_002A0890(7, &D_0061DEB0);
        goto block_11;
    }
}

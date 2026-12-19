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

s32 func_001093A8(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_002728F0(s32, M2C_UNK);                /* extern */
M2C_UNK func_00275DE0(void *, M2C_UNK);             /* extern */
M2C_UNK func_002899E8(s32, s32);                    /* extern */
M2C_UNK func_003BC678(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_003D7630(void *, M2C_UNK);             /* extern */
extern s32 D_005564F4;
extern M2C_UNK D_006236B0;
extern void *D_00632834;
extern s32 D_006335A0;

s32 func_00289878(s32 arg0, s32 arg1) {
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;

    switch (arg1) {
    case 21:
        func_002899E8(arg0, arg0);
        M2C_FIELD(D_00632834, s32 *, 0x70) = 0;
        temp_4 = M2C_FIELD(D_00632834, void **, 0x74);
        M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) | 0x8000);
        temp_4_2 = M2C_FIELD(D_00632834, void **, 0x84);
        M2C_FIELD(temp_4_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x1C) | 0x8000);
        temp_4_3 = M2C_FIELD(D_00632834, void **, 0x80);
        M2C_FIELD(temp_4_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_3, s32 *, 0x1C) | 0x8000);
        func_00275DE0(D_00632834, 0x08AB9039);
        func_003D7630(M2C_FIELD(D_00632834, void **, 0x80), 0xA11B76E0);
        func_003D7630(M2C_FIELD(D_00632834, void **, 0x78), 0x240A9A71);
    default:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
    case 29:
        return 0;
    case 4:
        if (func_001093A8(&D_006236B0, 0) >= 0) {
            func_002728F0(D_005564F4, 0x19);
            func_003BC678(D_006335A0, 0x692031E5, 4);
            return 1;
        }
block_6:
        return 1;
    case 5:
        func_003BC678(D_006335A0, 0x2AC24A2B, 4);
        goto block_6;
    }
}

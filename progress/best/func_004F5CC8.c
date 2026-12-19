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

s32 func_00299840(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_004C7374(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_004D51D0();                                /* extern */
M2C_UNK func_004D5300(s32);                         /* extern */
M2C_UNK func_004D8E00(s32, s32);                    /* extern */
M2C_UNK func_004D8E98(void *, s32, M2C_UNK *, s32 *, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_004D92B0(s32);                         /* extern */
extern M2C_UNK D_0061C4A0;
extern s32 D_00809F00;
extern M2C_UNK func_004F5BE0;

s32 func_004F5CC8(void *arg0) {
    s32 temp_16;
    s32 temp_18;
    s32 temp_2;

    temp_2 = func_00299840(0x40, 0x2EC0);
    if (temp_2 == 0) {
        func_002A0890(7, &D_0061C4A0);
        return -1;
    }
    temp_16 = arg0 + 0x40;
    func_004C7374(temp_2, 0, 0x2EC0);
    temp_18 = M2C_FIELD(arg0, s32 *, 0xAC);
    M2C_FIELD(arg0, s32 *, 0xC0) = temp_2;
    D_00809F00 = temp_2;
    func_004D8E00(temp_16, func_004D51D0());
    func_004D8E98(arg0 + 0x58, temp_18, &func_004F5BE0, &D_00809F00 + 0x40, 0, 0, temp_16);
    func_004D5300(M2C_FIELD(arg0, s32 *, 0x38));
    func_004D92B0(temp_16);
    return 0;
}

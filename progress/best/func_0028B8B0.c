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

M2C_UNK func_00251610(void *, M2C_UNK);             /* extern */
M2C_UNK func_0028B3C8(void *);                      /* extern */
M2C_UNK func_0028C978(void *, M2C_UNK);             /* extern */
void *func_003C1C00(s32, M2C_UNK);                  /* extern */
s32 func_003D7418(void *, u8);                      /* extern */
M2C_UNK func_003D7928(void *, s32, M2C_UNK, u16, M2C_UNK); /* extern */
M2C_UNK func_003D7A48(M2C_UNK);                     /* extern */
s32 func_004C5418(s32);                             /* extern */
M2C_UNK func_004C5448(void *, s32);                 /* extern */
extern s32 D_00563ED0;

s32 func_0028B8B0(void *arg0, s32 arg1) {
    s32 temp_16;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_7;

    switch (arg1) {
    case 29:
        temp_16 = arg0 + 0x24;
        M2C_FIELD(arg0, void **, 0x68) = func_003C1C00(temp_16, 0xE72C1441);
        M2C_FIELD(arg0, void **, 0x6C) = func_003C1C00(temp_16, 0x5BBA666B);
        temp_2 = func_003C1C00(temp_16, 0x26566E30);
        M2C_FIELD(arg0, void **, 0x64) = temp_2;
        if (temp_2 != NULL) {
            func_0028C978(arg0, 0x32);
        }
    default:
        break;
    case 5:
        if (D_00563ED0 == M2C_FIELD(arg0, void **, 0x6C)) {
            func_003D7A48(1);
        }
        M2C_FIELD(arg0, s32 *, 0x8C) = 1;
        temp_7 = M2C_FIELD(arg0, void **, 0x70);
        temp_3 = M2C_FIELD(temp_7, void **, 0x20);
        M2C_FIELD(temp_3, M2C_UNK (**)(void *, M2C_UNK, void *, void *), 0x44)(temp_7 + M2C_FIELD(temp_3, s16 *, 0x40), 0x1F8, arg0, temp_7);
        break;
    case 21:
        temp_3_2 = M2C_FIELD(arg0, void **, 0x20);
        M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK, void *), 0x64)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60), 0x1F5, arg0);
        temp_3_3 = M2C_FIELD(arg0, void **, 0x68);
        M2C_FIELD(arg0, s32 *, 0x80) = 0;
        M2C_FIELD(arg0, s32 *, 0x7C) = 0;
        M2C_FIELD(arg0, s32 *, 0x84) = 0;
        M2C_FIELD(arg0, s32 *, 0x88) = 0;
        M2C_FIELD(arg0, s32 *, 0x8C) = 0;
        M2C_FIELD(temp_3_3, s32 *, 0x444) = 1;
        func_0028B3C8(temp_3_3);
        temp_4 = M2C_FIELD(arg0, void **, 0x6C);
        func_004C5448(arg0 + 0x92, func_003D7418(temp_4, M2C_FIELD(temp_4, u8 *, 0x3C)));
        temp_4_2 = M2C_FIELD(arg0, void **, 0x6C);
        if (D_00563ED0 != temp_4_2) {
            func_003D7928(M2C_FIELD(arg0, void **, 0x6C), func_004C5418(func_003D7418(temp_4_2, M2C_FIELD(temp_4_2, u8 *, 0x3C))), 0, M2C_FIELD(arg0, u16 *, 0x90), 3);
        } else {
            func_003D7A48(1);
        }
        temp_4_3 = M2C_FIELD(arg0, void **, 0x6C);
        temp_4_4 = M2C_FIELD(arg0, void **, 0x68);
        if (func_004C5418(func_003D7418(temp_4_3, M2C_FIELD(temp_4_3, u8 *, 0x3C))) != 0) {
            func_00251610(temp_4_4, 0x2D);
        } else {
            func_00251610(temp_4_4, 0xB);
        }
        break;
    case 22:
        if (D_00563ED0 == M2C_FIELD(arg0, void **, 0x6C)) {
            func_003D7A48(1);
        }
        break;
    }
    return 0;
}

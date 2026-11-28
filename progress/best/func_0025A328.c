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

s32 func_001FB868(s32, M2C_UNK, void *, s32);       /* extern */
M2C_UNK func_003C8368(void *);                      /* extern */
M2C_UNK func_003CA398(void *, s32);                 /* extern */

void func_0025A328(void *arg0, s32 arg1) {
    s32 temp_2;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_2;
    void *temp_5_6;
    void *temp_4_4;
    void *temp_5;
    void *temp_5_2;
    void *temp_5_3;
    void *temp_5_4;
    void *temp_5_5;
    void *temp_4_3;
    void *temp_5_7;
    void *temp_6;

    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    if (M2C_FIELD(arg0, void **, 0x60) != NULL) {
        temp_5 = M2C_FIELD(arg0, void **, 0x5C);
        M2C_FIELD(temp_5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_4 = M2C_FIELD(arg0, void **, 0x60);
        M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_5_2 = M2C_FIELD(arg0, void **, 0x64);
        M2C_FIELD(temp_5_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5_2, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_4_2 = M2C_FIELD(arg0, void **, 0x70);
        M2C_FIELD(temp_4_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_5_3 = M2C_FIELD(arg0, void **, 0x78);
        M2C_FIELD(temp_5_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5_3, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_4_3 = M2C_FIELD(arg0, void **, 0x7C);
        M2C_FIELD(temp_4_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_3, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_5_4 = M2C_FIELD(arg0, void **, 0x80);
        M2C_FIELD(temp_5_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5_4, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_4_4 = M2C_FIELD(arg0, void **, 0x84);
        M2C_FIELD(temp_4_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_4, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_5_5 = M2C_FIELD(arg0, void **, 0x88);
        M2C_FIELD(temp_5_5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5_5, s32 *, 0x1C) & 0xFFFF7FFF);
    }
    temp_6 = M2C_FIELD(arg0, void **, 0x6C);
    M2C_FIELD((short)temp_6, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_6, s32 *, 0x1C) & 0xFFFF7FFF);
    temp_3 = M2C_FIELD(arg0, void **, 0x68);
    M2C_FIELD(temp_3, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_3, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
    temp_16 = M2C_FIELD(arg0, void **, 0x68);
    temp_2 = func_001FB868(arg1, 1, temp_6, arg1);
    if (temp_2) {
        func_003CA398(temp_16, temp_2);
    } else {
        M2C_FIELD(temp_16, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_16, s32 *, 0x1C) & 0xFFFF7FFF);
    }
    temp_3_2 = M2C_FIELD(arg0, void **, 0x74);
    M2C_FIELD(temp_3_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_2, s32 *, 0x1C) | 0x8000);
    temp_16_2 = M2C_FIELD(arg0, void **, 0x68);
    M2C_FIELD(temp_16_2, f32 *, 0x28) = (f32) ((M2C_FIELD(arg0, f32 *, 0xC0) + M2C_FIELD(arg0, f32 *, 0xC8)) - M2C_FIELD(arg0, f32 *, 0x98));
    func_003C8368(temp_16_2);
    if (M2C_FIELD(temp_16_2, s32 *, 0x1C) & 0x02000000) {
        temp_2_2 = M2C_FIELD(temp_16_2, void **, 0x20);
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *), 0x14)(temp_16_2 + M2C_FIELD(temp_2_2, s16 *, 0x10));
    }
    temp_16_3 = M2C_FIELD(arg0, void **, 0x74);
    M2C_FIELD(temp_16_3, f32 *, 0x24) = (f32) M2C_FIELD(arg0, f32 *, 0xBC);
    func_003C8368(temp_16_3);
    if (M2C_FIELD(temp_16_3, s32 *, 0x1C) & 0x02000000) {
        temp_2_3 = M2C_FIELD(temp_16_3, void **, 0x20);
        M2C_FIELD(temp_2_3, M2C_UNK (**)(void *), 0x14)(temp_16_3 + M2C_FIELD(temp_2_3, s16 *, 0x10));
    }
    temp_16_4 = M2C_FIELD(arg0, void **, 0x74);
    M2C_FIELD(temp_16_4, f32 *, 0x28) = (f32) M2C_FIELD(arg0, f32 *, 0xC0);
    func_003C8368(temp_16_4);
    if (M2C_FIELD(temp_16_4, s32 *, 0x1C) & 0x02000000) {
        temp_2_4 = M2C_FIELD(temp_16_4, void **, 0x20);
        M2C_FIELD(temp_2_4, M2C_UNK (**)(void *), 0x14)(temp_16_4 + M2C_FIELD(temp_2_4, s16 *, 0x10));
    }
    temp_5_6 = M2C_FIELD(arg0, void **, 0x74);
    M2C_FIELD(temp_5_6, f32 *, 0x2C) = (f32) M2C_FIELD(arg0, f32 *, 0xC4);
    if (M2C_FIELD(temp_5_6, s32 *, 0x1C) & 0x02000000) {
        temp_2_5 = M2C_FIELD(temp_5_6, void **, 0x20);
        M2C_FIELD(temp_2_5, M2C_UNK (**)(void *, void *), 0x14)(temp_5_6 + M2C_FIELD(temp_2_5, s16 *, 0x10), temp_5_6);
    }
    temp_5_7 = M2C_FIELD(arg0, void **, 0x74);
    M2C_FIELD(temp_5_7, f32 *, 0x30) = (f32) M2C_FIELD(arg0, f32 *, 0xC8);
    if (M2C_FIELD(temp_5_7, s32 *, 0x1C) & 0x02000000) {
        temp_2_6 = M2C_FIELD(temp_5_7, void **, 0x20);
        M2C_FIELD(temp_2_6, M2C_UNK (**)(void *, void *), 0x14)(temp_5_7 + M2C_FIELD(temp_2_6, s16 *, 0x10), temp_5_7);
    }
}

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

s32 func_00320F50(s32);                             /* extern */
M2C_UNK func_003C14B8(void *, void *);              /* extern */
M2C_UNK func_003D7630(void *, s32);                 /* extern */
M2C_UNK func_003D7658(s32, s32);                    /* extern */
M2C_UNK func_003D7740(void *, s32, M2C_UNK);        /* extern */
extern s32 D_005520AC;

void func_00248B70(void *arg0, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    void *temp_2;
    void *temp_2_10;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_5;
    void *temp_5_10;
    void *temp_5_2;
    void *temp_5_3;
    void *temp_5_4;
    void *temp_5_5;
    void *temp_5_6;
    void *temp_5_7;
    void *temp_5_8;
    void *temp_5_9;

    M2C_FIELD(arg0, s32 *, 0x64) = arg5;
    M2C_FIELD(arg0, s32 *, 0x88) = arg7;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    func_003D7740(M2C_FIELD(arg0, void **, 0x6C), func_00320F50(D_005520AC), 0);
    temp_3 = M2C_FIELD(arg0, void **, 0x6C);
    M2C_FIELD(temp_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3, s32 *, 0x1C) | 0x8000);
    if (arg2 != 0) {
        func_003D7630(M2C_FIELD(arg0, void **, 0x70), arg2);
        temp_3_2 = M2C_FIELD(arg0, void **, 0x70);
        M2C_FIELD(temp_3_2, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_3_2, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
        temp_5 = M2C_FIELD(arg0, void **, 0x70);
        temp_2 = M2C_FIELD(temp_5, void **, 0x20);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *), 0x14)(temp_5 + M2C_FIELD(temp_2, s16 *, 0x10), temp_5);
    } else {
        temp_3_3 = M2C_FIELD(arg0, void **, 0x70);
        M2C_FIELD(temp_3_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_3, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_5_2 = M2C_FIELD(arg0, void **, 0x70);
        temp_2_2 = M2C_FIELD(temp_5_2, void **, 0x20);
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *), 0x14)(temp_5_2 + M2C_FIELD(temp_2_2, s16 *, 0x10), temp_5_2);
    }
    if (arg3 != 0) {
        func_003D7658(M2C_FIELD(arg0, s32 *, 0x7C), arg3);
        temp_3_4 = M2C_FIELD(arg0, void **, 0x74);
        M2C_FIELD(temp_3_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_4, s32 *, 0x1C) | 0x8000);
        temp_5_3 = M2C_FIELD(arg0, void **, 0x74);
        temp_2_3 = M2C_FIELD(temp_5_3, void **, 0x20);
        M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, void *), 0x14)(temp_5_3 + M2C_FIELD(temp_2_3, s16 *, 0x10), temp_5_3);
        goto block_12;
    }
    if (arg4 != 0) {
        temp_4 = M2C_FIELD(arg0, void **, 0x74);
        M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_5_4 = M2C_FIELD(arg0, void **, 0x74);
        temp_2_4 = M2C_FIELD(temp_5_4, void **, 0x20);
        M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, void *), 0x14)(temp_5_4 + M2C_FIELD(temp_2_4, s16 *, 0x10), temp_5_4);
block_12:
        if (arg4 == 0) {
            temp_4_2 = M2C_FIELD(arg0, void **, 0x78);
            M2C_FIELD(temp_4_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x1C) & 0xFFFF7FFF);
            temp_5_5 = M2C_FIELD(arg0, void **, 0x78);
            temp_2_5 = M2C_FIELD(temp_5_5, void **, 0x20);
            M2C_FIELD(temp_2_5, M2C_UNK (**)(void *, void *), 0x14)(temp_5_5 + M2C_FIELD(temp_2_5, s16 *, 0x10), temp_5_5);
        } else {
            func_003D7658(M2C_FIELD(arg0, s32 *, 0x80), arg4);
            temp_3_5 = M2C_FIELD(arg0, void **, 0x78);
            M2C_FIELD(temp_3_5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_5, s32 *, 0x1C) | 0x8000);
            temp_5_6 = M2C_FIELD(arg0, void **, 0x78);
            temp_2_6 = M2C_FIELD(temp_5_6, void **, 0x20);
            M2C_FIELD(temp_2_6, M2C_UNK (**)(void *, void *), 0x14)(temp_5_6 + M2C_FIELD(temp_2_6, s16 *, 0x10), temp_5_6);
        }
        switch (arg6) {                             /* irregular */
        case 2:
            func_003C14B8(arg0 + 0x24, M2C_FIELD(arg0, void **, 0x78));
            func_003C14B8(M2C_FIELD(arg0, void **, 0x84) + 0x40, M2C_FIELD(arg0, void **, 0x78));
            break;
        case 1:
            func_003C14B8(arg0 + 0x24, M2C_FIELD(arg0, void **, 0x74));
            func_003C14B8(M2C_FIELD(arg0, void **, 0x84) + 0x40, M2C_FIELD(arg0, void **, 0x74));
            break;
        }
        temp_5_7 = M2C_FIELD(arg0, void **, 0x84);
        temp_2_7 = M2C_FIELD(temp_5_7, void **, 0x20);
        M2C_FIELD(temp_2_7, M2C_UNK (**)(void *, void *), 0x14)(temp_5_7 + M2C_FIELD(temp_2_7, s16 *, 0x10), temp_5_7);
        return;
    }
    temp_3_6 = M2C_FIELD(arg0, void **, 0x74);
    M2C_FIELD(temp_3_6, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_6, s32 *, 0x1C) & 0xFFFF7FFF);
    temp_5_8 = M2C_FIELD(arg0, void **, 0x74);
    temp_2_8 = M2C_FIELD(temp_5_8, void **, 0x20);
    M2C_FIELD(temp_2_8, M2C_UNK (**)(void *, void *), 0x14)(temp_5_8 + M2C_FIELD(temp_2_8, s16 *, 0x10), temp_5_8);
    temp_4_3 = M2C_FIELD(arg0, void **, 0x78);
    M2C_FIELD(temp_4_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_3, s32 *, 0x1C) & 0xFFFF7FFF);
    temp_5_9 = M2C_FIELD(arg0, void **, 0x78);
    temp_2_9 = M2C_FIELD(temp_5_9, void **, 0x20);
    M2C_FIELD(temp_2_9, M2C_UNK (**)(void *, void *), 0x14)(temp_5_9 + M2C_FIELD(temp_2_9, s16 *, 0x10), temp_5_9);
    temp_5_10 = M2C_FIELD(arg0, void **, 0x84);
    temp_2_10 = M2C_FIELD(temp_5_10, void **, 0x20);
    M2C_FIELD(temp_2_10, M2C_UNK (**)(void *, void *), 0x14)(temp_5_10 + M2C_FIELD(temp_2_10, s16 *, 0x10), temp_5_10);
    M2C_FIELD(arg0, s32 *, 0x8C) = 1;
}

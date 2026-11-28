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

M2C_UNK func_003C14B8(void *, void *);              /* extern */
M2C_UNK func_003D7658(s32, s32);                    /* extern */
M2C_UNK func_003D7740(void *, s32, M2C_UNK);        /* extern */
s32 func_004C5418(s32);                             /* extern */

void func_00248890(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_4_5;
    void *temp_5;
    void *temp_5_2;
    void *temp_5_3;
    void *temp_5_4;
    void *temp_5_5;
    void *temp_5_6;
    void *temp_5_7;
    void *temp_5_8;

    M2C_FIELD(arg0, s32 *, 0x64) = arg5;
    M2C_FIELD(arg0, s32 *, 0x88) = arg7;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    if ((arg1 != 0) && (func_004C5418(arg1) != 0)) {
        func_003D7740(M2C_FIELD(arg0, void **, 0x6C), arg1, 0);
        temp_3 = M2C_FIELD(arg0, void **, 0x6C);
        M2C_FIELD(temp_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3, s32 *, 0x1C) | 0x8000);
    } else {
        temp_4 = M2C_FIELD(arg0, void **, 0x6C);
        M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) & 0xFFFF7FFF);
    }
    if ((arg2 != 0) && (func_004C5418(arg2) != 0)) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x70);
        M2C_FIELD(temp_3_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_2, s32 *, 0x1C) | 0x8000);
        func_003D7740(M2C_FIELD(arg0, void **, 0x70), arg2, 0);
    } else {
        temp_4_2 = M2C_FIELD(arg0, void **, 0x70);
        M2C_FIELD(temp_4_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x1C) & 0xFFFF7FFF);
    }
    if (arg3 != 0) {
        func_003D7658(M2C_FIELD(arg0, s32 *, 0x7C), arg3);
        temp_3_3 = M2C_FIELD(arg0, void **, 0x74);
        M2C_FIELD(temp_3_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_3, s32 *, 0x1C) | 0x8000);
        temp_5 = M2C_FIELD(arg0, void **, 0x74);
        temp_2 = M2C_FIELD(temp_5, void **, 0x20);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *), 0x14)(temp_5 + M2C_FIELD(temp_2, s16 *, 0x10), temp_5);
        goto block_17;
    }
    if (arg4 != 0) {
        temp_4_3 = M2C_FIELD(arg0, void **, 0x74);
        M2C_FIELD(temp_4_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_3, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_5_2 = M2C_FIELD(arg0, void **, 0x74);
        temp_2_2 = M2C_FIELD(temp_5_2, void **, 0x20);
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *), 0x14)(temp_5_2 + M2C_FIELD(temp_2_2, s16 *, 0x10), temp_5_2);
block_17:
        if (arg4 == 0) {
            temp_4_4 = M2C_FIELD(arg0, void **, 0x78);
            M2C_FIELD(temp_4_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_4, s32 *, 0x1C) & 0xFFFF7FFF);
            temp_5_3 = M2C_FIELD(arg0, void **, 0x78);
            temp_2_3 = M2C_FIELD(temp_5_3, void **, 0x20);
            M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, void *), 0x14)(temp_5_3 + M2C_FIELD(temp_2_3, s16 *, 0x10), temp_5_3);
        } else {
            func_003D7658(M2C_FIELD(arg0, s32 *, 0x80), arg4);
            temp_3_4 = M2C_FIELD(arg0, void **, 0x78);
            M2C_FIELD(temp_3_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_4, s32 *, 0x1C) | 0x8000);
            temp_5_4 = M2C_FIELD(arg0, void **, 0x78);
            temp_2_4 = M2C_FIELD(temp_5_4, void **, 0x20);
            M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, void *), 0x14)(temp_5_4 + M2C_FIELD(temp_2_4, s16 *, 0x10), temp_5_4);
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
        temp_5_5 = M2C_FIELD(arg0, void **, 0x84);
        temp_2_5 = M2C_FIELD(temp_5_5, void **, 0x20);
        M2C_FIELD(temp_2_5, M2C_UNK (**)(void *, void *), 0x14)(temp_5_5 + M2C_FIELD(temp_2_5, s16 *, 0x10), temp_5_5);
        return;
    }
    temp_3_5 = M2C_FIELD(arg0, void **, 0x74);
    M2C_FIELD(temp_3_5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_5, s32 *, 0x1C) & 0xFFFF7FFF);
    temp_5_6 = M2C_FIELD(arg0, void **, 0x74);
    temp_2_6 = M2C_FIELD(temp_5_6, void **, 0x20);
    M2C_FIELD(temp_2_6, M2C_UNK (**)(void *, void *), 0x14)(temp_5_6 + M2C_FIELD(temp_2_6, s16 *, 0x10), temp_5_6);
    temp_4_5 = M2C_FIELD(arg0, void **, 0x78);
    M2C_FIELD(temp_4_5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_5, s32 *, 0x1C) & 0xFFFF7FFF);
    temp_5_7 = M2C_FIELD(arg0, void **, 0x78);
    temp_2_7 = M2C_FIELD(temp_5_7, void **, 0x20);
    M2C_FIELD(temp_2_7, M2C_UNK (**)(void *, void *), 0x14)(temp_5_7 + M2C_FIELD(temp_2_7, s16 *, 0x10), temp_5_7);
    temp_5_8 = M2C_FIELD(arg0, void **, 0x84);
    temp_2_8 = M2C_FIELD(temp_5_8, void **, 0x20);
    M2C_FIELD(temp_2_8, M2C_UNK (**)(void *, void *), 0x14)(temp_5_8 + M2C_FIELD(temp_2_8, s16 *, 0x10), temp_5_8);
    M2C_FIELD(arg0, s32 *, 0x8C) = 1;
}

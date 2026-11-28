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
M2C_UNK func_003C8368(void *);                      /* extern */
M2C_UNK func_003D2CD8(void *, M2C_UNK, M2C_UNK);    /* extern */
extern void *D_005627C8;

void func_0027D458(void *arg0) {
    s32 var_2;
    void *temp_16;
    void *temp_16_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;
    void *temp_5;
    void *temp_5_2;
    void *temp_5_3;

    temp_2 = M2C_FIELD(arg0, void **, 0x20);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x64)(arg0 + M2C_FIELD(temp_2, s16 *, 0x60), 0x1F5, 0);
    temp_3 = M2C_FIELD(D_005627C8, void **, 0x214);
    if (M2C_FIELD(temp_3, s32 (**)(void *, void *), 0x224)(D_005627C8 + M2C_FIELD(temp_3, s16 *, 0x220), D_005627C8) != 1) {
        temp_4 = M2C_FIELD(arg0, void **, 0x6C);
        M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) | 0x8000);
        temp_3_2 = M2C_FIELD(arg0, void **, 0x70);
        M2C_FIELD(temp_3_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_2, s32 *, 0x1C) | 0x8000);
        temp_16 = M2C_FIELD(arg0, void **, 0x68);
        M2C_FIELD(temp_16, f32 *, 0x24) = (f32) M2C_FIELD(arg0, f32 *, 0x74);
        func_003C8368(temp_16);
        if (M2C_FIELD(temp_16, s32 *, 0x1C) & 0x02000000) {
            temp_2_2 = M2C_FIELD(temp_16, void **, 0x20);
            M2C_FIELD(temp_2_2, M2C_UNK (**)(void *), 0x14)(temp_16 + M2C_FIELD(temp_2_2, s16 *, 0x10));
        }
        temp_5 = M2C_FIELD(arg0, void **, 0x68);
        temp_2_3 = M2C_FIELD(temp_5, void **, 0x20);
        M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, void *), 0x14)(temp_5 + M2C_FIELD(temp_2_3, s16 *, 0x10), temp_5);
        func_003C14B8(arg0 + 0x24, M2C_FIELD(arg0, void **, 0x6C));
        func_003C14B8(M2C_FIELD(arg0, void **, 0x6C) + 0x40, M2C_FIELD(arg0, void **, 0x64));
        temp_5_2 = M2C_FIELD(arg0, void **, 0x6C);
        temp_2_4 = M2C_FIELD(temp_5_2, void **, 0x20);
        M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, void *), 0x14)(temp_5_2 + M2C_FIELD(temp_2_4, s16 *, 0x10), temp_5_2);
        var_2 = (M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000;
    } else {
        temp_3_3 = M2C_FIELD(arg0, void **, 0x6C);
        M2C_FIELD(temp_3_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_3, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_16_2 = M2C_FIELD(arg0, void **, 0x68);
        M2C_FIELD(temp_16_2, f32 *, 0x24) = (f32) M2C_FIELD(arg0, f32 *, 0x78);
        func_003C8368(temp_16_2);
        if (M2C_FIELD(temp_16_2, s32 *, 0x1C) & 0x02000000) {
            temp_2_5 = M2C_FIELD(temp_16_2, void **, 0x20);
            M2C_FIELD(temp_2_5, M2C_UNK (**)(void *), 0x14)(temp_16_2 + M2C_FIELD(temp_2_5, s16 *, 0x10));
        }
        func_003D2CD8(M2C_FIELD(arg0, void **, 0x68), 0, 0);
        func_003C14B8(arg0 + 0x24, M2C_FIELD(arg0, void **, 0x68));
        temp_5_3 = M2C_FIELD(arg0, void **, 0x68);
        temp_2_6 = M2C_FIELD(temp_5_3, void **, 0x20);
        M2C_FIELD(temp_2_6, M2C_UNK (**)(void *, void *), 0x14)(temp_5_3 + M2C_FIELD(temp_2_6, s16 *, 0x10), temp_5_3);
        var_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), s32 *, 0x1C) & 0xFFFF7FFF;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), s32 *, 0x1C) = var_2;
}

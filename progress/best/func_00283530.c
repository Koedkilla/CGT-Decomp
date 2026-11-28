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

M2C_UNK func_002836C8(void *, M2C_UNK);             /* extern */
extern void *D_00556704;
extern void *D_005627C8;

void func_00283530(void *arg0) {
    s32 temp_3;
    s32 var_2;
    void *temp_2;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_4;
    void *temp_5;
    void *temp_5_2;

    temp_3 = M2C_FIELD(D_00556704, s32 *, 0x64);
    switch (temp_3) {                               /* irregular */
    case 0:
        temp_4 = M2C_FIELD(arg0, void **, 0x9C);
        M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) | 0x8000);
        temp_3_2 = M2C_FIELD(arg0, void **, 0xA0);
        M2C_FIELD(temp_3_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_2, s32 *, 0x1C) | 0x8000);
        temp_3_3 = M2C_FIELD(D_005627C8, void **, 0x214);
        M2C_FIELD(arg0, s32 *, 0xAC) = M2C_FIELD(temp_3_3, s32 (**)(void *, void *, void **), 0x19C)(D_005627C8 + M2C_FIELD(temp_3_3, s16 *, 0x198), D_005627C8, &D_005627C8);
        break;
    case 2:
        temp_5 = M2C_FIELD(arg0, void **, 0x9C);
        M2C_FIELD(temp_5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5, s32 *, 0x1C) & 0xFFFF7FFF);
        var_2 = (M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000;
block_17:
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s32 *, 0x1C) = var_2;
        M2C_FIELD(arg0, s32 *, 0xAC) = 1;
        break;
    case 3:
        temp_5_2 = M2C_FIELD(arg0, void **, 0x9C);
        M2C_FIELD(temp_5_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5_2, s32 *, 0x1C) & 0xFFFF7FFF);
        var_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s32 *, 0x1C) & 0xFFFF7FFF;
        goto block_17;
    case 1:
        temp_3_4 = M2C_FIELD(arg0, void **, 0x9C);
        M2C_FIELD(temp_3_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_4, s32 *, 0x1C) | 0x8000);
        var_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), s32 *, 0x1C) | 0x8000;
        goto block_17;
    }
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    if (M2C_FIELD(D_00556704, s32 *, 0x64) == 0) {
        temp_3_5 = M2C_FIELD(D_005627C8, void **, 0x214);
        M2C_FIELD(arg0, s32 *, 0xA8) = M2C_FIELD(temp_3_5, s32 (**)(void *, void *), 0x1A4)(D_005627C8 + M2C_FIELD(temp_3_5, s16 *, 0x1A0), D_005627C8);
    }
    func_002836C8(arg0, 1);
    if (M2C_FIELD(D_00556704, s32 *, 0x64) == 0) {
        temp_2 = M2C_FIELD(D_005627C8, void **, 0x214);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *, void *), 0x1BC)(D_005627C8 + M2C_FIELD(temp_2, s16 *, 0x1B8), arg0 + 0xD4, D_005627C8);
    }
}

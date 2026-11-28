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

M2C_UNK func_003D7630(void *, M2C_UNK);             /* extern */
extern void *D_005627C8;
extern void *D_00632834;

void func_00283CA0(void *arg0) {
    s32 temp_4_4;
    void *temp_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_5;
    void *temp_4_6;
    void *temp_4_7;

    temp_3 = M2C_FIELD(arg0, void **, 0x20);
    M2C_FIELD(temp_3, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60), 0x1F5, 0);
    M2C_FIELD(D_00632834, s32 *, 0x70) = 0;
    temp_4 = M2C_FIELD(D_00632834, void **, 0x78);
    M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) | 0x8000);
    func_003D7630(M2C_FIELD(D_00632834, void **, 0x78), 0x240A9A71);
    if (M2C_FIELD(D_005627C8, s32 *, 0xCC) == 0) {
        temp_4_2 = M2C_FIELD(D_00632834, void **, 0x74);
        M2C_FIELD(temp_4_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x1C) & 0xFFFF7FFF);
    }
    temp_4_3 = M2C_FIELD(D_00632834, void **, 0x84);
    M2C_FIELD(temp_4_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_3, s32 *, 0x1C) & 0xFFFF7FFF);
    temp_4_4 = M2C_FIELD(arg0, s32 *, 0x64);
    switch (temp_4_4) {                             /* irregular */
    case 1:
        temp_4_5 = M2C_FIELD(D_00632834, void **, 0x74);
        M2C_FIELD(temp_4_5, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_4_5, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
        /* fallthrough */
    default:
        temp_4_6 = M2C_FIELD(D_00632834, void **, 0x80);
        M2C_FIELD(temp_4_6, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_4_6, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
        func_003D7630(M2C_FIELD(D_00632834, void **, 0x80), 0x6A0B539E);
        return;
    case 3:
        temp_4_7 = M2C_FIELD(D_00632834, void **, 0x80);
        M2C_FIELD(temp_4_7, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_7, s32 *, 0x1C) & 0xFFFF7FFF);
        return;
    }
}

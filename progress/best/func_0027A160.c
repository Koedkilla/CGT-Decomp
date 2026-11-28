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

M2C_UNK func_00275DE0(void *, M2C_UNK);             /* extern */
M2C_UNK func_003D7630(void *, M2C_UNK);             /* extern */
extern void *D_00632834;

void func_0027A160(void *arg0) {
    M2C_UNK (*temp_7)(void *, M2C_UNK, void *, M2C_UNK);
    void *temp_2;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;

    temp_2 = M2C_FIELD(arg0, void **, 0x20);
    temp_7 = M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK, void *, M2C_UNK), 0x64);
    temp_7(arg0 + M2C_FIELD(temp_2, s16 *, 0x60), 0x1F5, arg0, temp_7);
    M2C_FIELD(D_00632834, s32 *, 0x70) = 0;
    temp_4 = M2C_FIELD(D_00632834, void **, 0x80);
    M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) | 0x8000);
    temp_4_2 = M2C_FIELD(D_00632834, void **, 0x78);
    M2C_FIELD(temp_4_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x1C) | 0x8000);
    temp_4_3 = M2C_FIELD(D_00632834, void **, 0x84);
    M2C_FIELD(temp_4_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_3, s32 *, 0x1C) | 0x8000);
    temp_4_4 = M2C_FIELD(D_00632834, void **, 0x74);
    M2C_FIELD(temp_4_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_4, s32 *, 0x1C) | 0x8000);
    func_003D7630(M2C_FIELD(D_00632834, void **, 0x80), 0x15789233);
    func_003D7630(M2C_FIELD(D_00632834, void **, 0x78), 0x1471D8FC);
    func_00275DE0(D_00632834, 0x08AB9039);
}

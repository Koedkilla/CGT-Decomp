/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

void *func_003C1A50(s32, M2C_UNK);                  /* extern */
s32 func_003C1C00(s32, M2C_UNK);                    /* extern */
extern void *D_005627C8;

void func_00244258(void *arg0) {
    s32 temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;

    temp_17 = arg0 + 0x24;
    temp_2 = func_003C1A50(temp_17, 0xC5128FDA);
    M2C_FIELD(arg0, void **, 0x70) = temp_2;
    M2C_FIELD(temp_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2, s32 *, 0x1C) & 0xFFFF7FFF);
    M2C_FIELD(arg0, s32 *, 0x78) = 1;
    M2C_FIELD(arg0, s32 *, 0x7C) = func_003C1C00(temp_17, 0x18A2A5C2);
    temp_3 = M2C_FIELD(arg0, void **, 0x70);
    M2C_FIELD(temp_3, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_3, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
    temp_3_2 = M2C_FIELD(D_005627C8, void **, 0x214);
    if ((M2C_FIELD(temp_3_2, u32 (**)(void *, M2C_UNK, M2C_UNK, void *), 0x18C)(D_005627C8 + M2C_FIELD(temp_3_2, s16 *, 0x188), (M2C_FIELD(arg0, s32 *, 0x74) == 0) ? 1 : 3, 0, D_005627C8) >> 0x1F) != 1) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x20);
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x64)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x60), 0x1F5, 0);
    }
}

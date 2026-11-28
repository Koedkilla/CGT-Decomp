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

s32 func_003724A0(s32);                             /* extern */
M2C_UNK func_003D2CD8(void *, M2C_UNK, M2C_UNK);    /* extern */
extern s32 D_00556574;
extern void *D_005627C8;
extern s32 D_006270A0;

void func_0027C3D8(void *arg0) {
    u8 var_4;
    void *temp_3;
    void *temp_6;

    var_4 = 0;
    switch (D_00556574) {                           /* irregular */
    case 1:
        temp_6 = M2C_FIELD(arg0, void **, 0xFC);
        temp_3 = M2C_FIELD(temp_6, void **, 0x30);
        var_4 = (M2C_FIELD(temp_3, s32 (**)(void *, s32, void *), 0x16C)(temp_6 + M2C_FIELD(temp_3, s16 *, 0x168), D_006270A0, temp_6) + 1) & 0xFF;
        break;
    case 2:
        var_4 = func_003724A0(M2C_FIELD(arg0, s32 *, 0x100)) & 0xFF;
        break;
    case 3:
        var_4 = M2C_FIELD(D_005627C8, u8 *, 0x1F8);
        break;
    }
    M2C_FIELD(arg0, u8 *, 0x7F) = var_4;
    if (M2C_FIELD(arg0, u8 *, 0x7F) == 0) {
        func_003D2CD8(arg0, 0, 0);
    }
}

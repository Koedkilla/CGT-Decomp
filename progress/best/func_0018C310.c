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

s32 func_003BE1C8(s32);                             /* extern */
s32 func_003BE1F0(s32);                             /* extern */
M2C_UNK func_003C1250(void *, M2C_UNK);             /* extern */
M2C_UNK func_003CBA80();                            /* extern */
extern void *D_00632834;

void func_0018C310(void *arg0) {
    s32 var_2;
    void *temp_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_4_5;
    void *temp_4_6;
    void *var_4;

    func_003CBA80();
    temp_4 = M2C_FIELD(arg0, void **, 0x6C);
    if (func_003BE1F0(M2C_FIELD(arg0, s32 *, 0x64)) == 0) {
        func_003C1250(temp_4, 1);
    } else if (M2C_FIELD(temp_4, u8 *, 0x3C) == 1) {
        func_003C1250(temp_4, 0);
    }
    temp_4_2 = M2C_FIELD(arg0, void **, 0x68);
    if (func_003BE1C8(M2C_FIELD(arg0, s32 *, 0x64)) == 0) {
        func_003C1250(temp_4_2, 1);
    } else if (M2C_FIELD(temp_4_2, u8 *, 0x3C) == 1) {
        func_003C1250(temp_4_2, 0);
    }
    if (func_003BE1F0(M2C_FIELD(arg0, s32 *, 0x64)) != 0) {
        goto block_13;
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x6C);
    if (func_003BE1C8(M2C_FIELD(arg0, s32 *, 0x64)) == 0) {
        M2C_FIELD(temp_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_4_3 = M2C_FIELD(arg0, void **, 0x68);
        M2C_FIELD(temp_4_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_3, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_4_4 = M2C_FIELD(D_00632834, void **, 0x74);
        M2C_FIELD(temp_4_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_4, s32 *, 0x1C) & 0xFFFF7FFF);
        var_4 = M2C_FIELD(D_00632834, void **, 0x84);
        var_2 = M2C_FIELD(var_4, s32 *, 0x1C) & 0xFFFF7FFF;
    } else {
block_13:
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x6C), s32 *, 0x1C) = (s32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x6C), s32 *, 0x1C) | 0x8000);
        temp_4_5 = M2C_FIELD(arg0, void **, 0x68);
        M2C_FIELD(temp_4_5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_5, s32 *, 0x1C) | 0x8000);
        temp_4_6 = M2C_FIELD(D_00632834, void **, 0x74);
        M2C_FIELD(temp_4_6, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_6, s32 *, 0x1C) | 0x8000);
        var_4 = M2C_FIELD(D_00632834, void **, 0x84);
        var_2 = M2C_FIELD(var_4, s32 *, 0x1C) | 0x8000;
    }
    M2C_FIELD(var_4, s32 *, 0x1C) = var_2;
}

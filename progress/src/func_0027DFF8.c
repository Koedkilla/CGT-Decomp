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

s32 func_0014EDF0(M2C_UNK *);                       /* extern */
M2C_UNK func_003D7630(void *, M2C_UNK);             /* extern */
extern M2C_UNK D_00627098;
extern void *D_00632834;

void func_0027DFF8(void) {
    void *temp_4;
    void *temp_4_2;
    void *temp_5;
    void *temp_5_2;

    if (func_0014EDF0(&D_00627098) != 0) {
        func_003D7630(M2C_FIELD(D_00632834, void **, 0x8C), 0x18885DA9);
        temp_4 = M2C_FIELD(D_00632834, void **, 0x74);
        M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) | 0x8000);
        temp_4_2 = M2C_FIELD(D_00632834, void **, 0x8C);
        M2C_FIELD(temp_4_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x1C) | 0x8000);
        return;
    }
    temp_5 = M2C_FIELD(D_00632834, void **, 0x8C);
    M2C_FIELD(temp_5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5, s32 *, 0x1C) & 0xFFFF7FFF);
    temp_5_2 = M2C_FIELD(D_00632834, void **, 0x74);
    M2C_FIELD(temp_5_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5_2, s32 *, 0x1C) & 0xFFFF7FFF);
}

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

M2C_UNK func_00275DE0(void *, M2C_UNK);             /* extern */
M2C_UNK func_003D7630(void *, M2C_UNK);             /* extern */
extern void *D_00632834;

void func_002855A0(void *arg0) {
    s32 temp_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x6C);
    if (temp_3 > 0) {
        if (temp_3 >= 4) {
            if (temp_3 != 4) {
                return;
            }
            M2C_FIELD(D_00632834, s32 *, 0x70) = 0;
            temp_4 = M2C_FIELD(D_00632834, void **, 0x78);
            M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) | 0x8000);
            func_003D7630(M2C_FIELD(D_00632834, void **, 0x78), 0x1471D8FC);
            temp_4_2 = M2C_FIELD(D_00632834, void **, 0x74);
            M2C_FIELD(temp_4_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x1C) | 0x8000);
            temp_4_3 = M2C_FIELD(D_00632834, void **, 0x84);
            M2C_FIELD(temp_4_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_3, s32 *, 0x1C) | 0x8000);
            func_00275DE0(D_00632834, 0x08AB9039);
            temp_4_4 = M2C_FIELD(D_00632834, void **, 0x80);
            M2C_FIELD(temp_4_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_4, s32 *, 0x1C) | 0x8000);
            func_003D7630(M2C_FIELD(D_00632834, void **, 0x80), 0x15789233);
        } else {
            M2C_FIELD(D_00632834, s32 *, 0x70) = 1;
        }
    }
}

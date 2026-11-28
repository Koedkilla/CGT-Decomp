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
void *func_003C1650(s32);                           /* extern */
M2C_UNK func_003D7630(void *, M2C_UNK);             /* extern */
extern void *D_00632834;

void func_0018C1F0(s32 arg0) {
    s32 temp_3;
    s32 var_2;
    void *temp_2;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *var_4;

    M2C_FIELD(D_00632834, s32 *, 0x70) = 0;
    temp_2 = func_003C1650(arg0 + 0x24);
    if (temp_2 != NULL) {
        temp_3 = M2C_FIELD(temp_2, s32 *, 0x10);
        switch (temp_3) {                           /* irregular */
        case 0x9B2CE68B:
            temp_4 = M2C_FIELD(D_00632834, void **, 0x74);
            M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) & 0xFFFF7FFF);
            temp_4_2 = M2C_FIELD(D_00632834, void **, 0x84);
            M2C_FIELD(temp_4_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x1C) & 0xFFFF7FFF);
            func_003D7630(M2C_FIELD(D_00632834, void **, 0x80), 0x6A0B539E);
            var_4 = M2C_FIELD(D_00632834, void **, 0x80);
            var_2 = M2C_FIELD(var_4, s32 *, 0x1C) & 0xFFFF7FFF;
block_6:
            M2C_FIELD(var_4, s32 *, 0x1C) = (s32) (var_2 | 0x8000);
            break;
        case 0x9E6A79DA:
            func_00275DE0(D_00632834, 0x08AB9039);
            temp_4_3 = M2C_FIELD(D_00632834, void **, 0x74);
            M2C_FIELD(temp_4_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_3, s32 *, 0x1C) | 0x8000);
            temp_4_4 = M2C_FIELD(D_00632834, void **, 0x84);
            M2C_FIELD(temp_4_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_4, s32 *, 0x1C) | 0x8000);
            func_003D7630(M2C_FIELD(D_00632834, void **, 0x80), 0x512515D0);
            var_4 = M2C_FIELD(D_00632834, void **, 0x80);
            var_2 = M2C_FIELD(var_4, s32 *, 0x1C);
            goto block_6;
        }
    }
}

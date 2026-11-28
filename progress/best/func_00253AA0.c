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

M2C_UNK func_003C8368(void *);                      /* extern */

void func_00253AA0(void *arg0) {
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f3;
    s32 temp_3;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_4;
    void *temp_5;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x8C);
    if (temp_3 != 0) {
        temp_4 = M2C_FIELD(arg0, void **, 0x60);
        temp_f3 = M2C_FIELD(arg0, f32 *, 0xAC);
        temp_f2 = M2C_FIELD(M2C_FIELD((arg0 + ((3 - temp_3) * 4)), void **, 0x58), f32 *, 0x28);
        temp_16 = M2C_FIELD(arg0, void **, 0x64);
        temp_f20 = ((M2C_FIELD(temp_4, f32 *, 0x28) + M2C_FIELD(temp_4, f32 *, 0x30)) - temp_f2) + (temp_f3 + M2C_FIELD(arg0, f32 *, 0xB0));
        if (temp_16 != NULL) {
            M2C_FIELD(temp_16, f32 *, 0x28) = (f32) (temp_f2 - temp_f3);
            func_003C8368(temp_16);
            if (M2C_FIELD(temp_16, s32 *, 0x1C) & 0x02000000) {
                temp_2 = M2C_FIELD(temp_16, void **, 0x20);
                M2C_FIELD(temp_2, M2C_UNK (**)(void *), 0x14)(temp_16 + M2C_FIELD(temp_2, s16 *, 0x10));
            }
            temp_5 = M2C_FIELD(arg0, void **, 0x64);
            M2C_FIELD(temp_5, f32 *, 0x30) = temp_f20;
            if (M2C_FIELD(temp_5, s32 *, 0x1C) & 0x02000000) {
                temp_2_2 = M2C_FIELD(temp_5, void **, 0x20);
                M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *), 0x14)(temp_5 + M2C_FIELD(temp_2_2, s16 *, 0x10), temp_5);
            }
        }
    }
}

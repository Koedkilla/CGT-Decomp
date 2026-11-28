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
extern void *D_00563F88;

s32 func_0028C878(void *arg0, s32 arg1) {
    void *temp_16;
    void *temp_2;
    void *temp_5;

    if (arg1 == 0) {
        temp_16 = M2C_FIELD(arg0, void **, 0x64);
        M2C_FIELD(temp_16, f32 *, 0x28) = (f32) (((M2C_FIELD(D_00563F88, s32 *, 0x2F4) != 0) ? 0x1C0 : 0x200) + 1);
        func_003C8368(temp_16);
        temp_5 = D_00563F88;
        if (M2C_FIELD(temp_16, s32 *, 0x1C) & 0x02000000) {
            temp_2 = M2C_FIELD(temp_16, void **, 0x20);
            M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *), 0x14)(temp_16 + M2C_FIELD(temp_2, s16 *, 0x10), temp_5);
        }
        M2C_FIELD(arg0, f32 *, 0x78) = (f32) (((f32) (((M2C_FIELD(temp_5, s32 *, 0x2F4) != 0) ? 0x1C0 : 0x200) + 1) - M2C_FIELD(arg0, f32 *, 0x74)) * 3.3333333f);
        return 1;
    }
    return 0;
}

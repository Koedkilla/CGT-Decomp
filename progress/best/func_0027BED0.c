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

M2C_UNK func_0027C4A0(void *, s32, s32);            /* extern */
M2C_UNK func_0027C708(void *, s32, s32);            /* extern */
M2C_UNK func_0027C8A0(void *, s32, s32);            /* extern */
M2C_UNK func_003CA398(void *, s32);                 /* extern */
M2C_UNK func_003D7790(s32, void *);                 /* extern */
s32 func_004C5418(void *);                          /* extern */
M2C_UNK func_004C7374(s32, M2C_UNK, M2C_UNK);       /* extern */
extern void *D_005514F4;
extern s32 D_00556574;

s32 func_0027BED0(void *arg0, s32 arg1) {
    s32 temp_17;
    void *temp_17_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_4;
    void *temp_4_2;

    temp_17 = arg0 + 0xC8;
    func_004C7374(temp_17, 0, 0x34);
    switch (D_00556574) {                           /* irregular */
    case 1:
        func_0027C4A0(arg0, temp_17, arg1);
        break;
    case 2:
        func_0027C708(arg0, temp_17, arg1);
        break;
    case 3:
        func_0027C8A0(arg0, temp_17, arg1);
        break;
    }
    temp_17_2 = arg0 + 0xC8;
    if (func_004C5418(temp_17_2) != 0) {
        func_003D7790(M2C_FIELD(arg0, s32 *, 0x104), temp_17_2);
        if (M2C_FIELD(arg0, s32 *, 0xF8) != 0) {
            temp_3 = M2C_FIELD(arg0, void **, 0x10C);
            M2C_FIELD(temp_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3, s32 *, 0x1C) | 0x8000);
            temp_3_2 = M2C_FIELD(D_005514F4, void **, 0xC);
            func_003CA398(M2C_FIELD(arg0, void **, 0x10C), M2C_FIELD(temp_3_2, s32 (**)(void *, s32, void *), 0x24)(D_005514F4 + M2C_FIELD(temp_3_2, s16 *, 0x20), M2C_FIELD(arg0, s32 *, 0xF8), D_005514F4));
        } else {
            temp_4 = M2C_FIELD(arg0, void **, 0x10C);
            M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) & 0xFFFF7FFF);
        }
        if (M2C_FIELD(arg0, s32 *, 0xF4) != 0) {
            temp_3_3 = M2C_FIELD(arg0, void **, 0x108);
            M2C_FIELD(temp_3_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_3, s32 *, 0x1C) | 0x8000);
            temp_3_4 = M2C_FIELD(D_005514F4, void **, 0xC);
            func_003CA398(M2C_FIELD(arg0, void **, 0x108), M2C_FIELD(temp_3_4, s32 (**)(void *, s32, void *), 0x34)(D_005514F4 + M2C_FIELD(temp_3_4, s16 *, 0x30), M2C_FIELD(arg0, s32 *, 0xF4), D_005514F4));
        } else {
            temp_4_2 = M2C_FIELD(arg0, void **, 0x108);
            M2C_FIELD(temp_4_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x1C) & 0xFFFF7FFF);
        }
        return 1;
    }
    return 0;
}

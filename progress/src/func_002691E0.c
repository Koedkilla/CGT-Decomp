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

M2C_UNK func_003BD638(void *, M2C_UNK);             /* extern */
M2C_UNK func_003BD640(void *, M2C_UNK);             /* extern */
M2C_UNK func_00480888(s32, M2C_UNK);                /* extern */

void func_002691E0(void *arg0) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    void *temp_17;
    void *temp_17_2;
    void *temp_17_3;
    void *temp_17_4;

    temp_17 = arg0 + 0x7C;
    temp_4 = M2C_FIELD(temp_17, s32 *, 0xC);
    if (temp_4 != 0) {
        func_00480888(temp_4, 3);
        M2C_FIELD(temp_17, s32 *, 0xC) = 0;
    }
    temp_17_2 = arg0 + 0xA0;
    temp_4_2 = M2C_FIELD(temp_17_2, s32 *, 0xC);
    if (temp_4_2 != 0) {
        func_00480888(temp_4_2, 3);
        M2C_FIELD(temp_17_2, s32 *, 0xC) = 0;
    }
    temp_17_3 = arg0 + 0xC4;
    temp_4_3 = M2C_FIELD(temp_17_3, s32 *, 0xC);
    if (temp_4_3 != 0) {
        func_00480888(temp_4_3, 3);
        M2C_FIELD(temp_17_3, s32 *, 0xC) = 0;
    }
    temp_17_4 = arg0 + 0xE8;
    temp_4_4 = M2C_FIELD(temp_17_4, s32 *, 0xC);
    if (temp_4_4 != 0) {
        func_00480888(temp_4_4, 3);
        M2C_FIELD(temp_17_4, s32 *, 0xC) = 0;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x10C), s32 *, 0x9C) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x10C), s32 *, 0xA0) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x10C), s32 *, 0xA4) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x10C), s32 *, 0xA8) = 0;
    func_003BD640(M2C_FIELD(arg0, void **, 0x10C), 0);
    func_003BD638(M2C_FIELD(arg0, void **, 0x10C), 0);
}

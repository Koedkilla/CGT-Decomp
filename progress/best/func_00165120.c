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

M2C_UNK func_0022C6C0(void *, M2C_UNK);             /* extern */
s32 func_00360F30(s32, s32);                        /* extern */
extern s32 D_0055F9D0;

void func_00165120(void *arg0) {
    void *temp_16;
    void *temp_17;
    void *temp_17_2;
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x4C);
    if (M2C_FIELD(arg0, s32 *, 0x1BC) != -1) {
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK), 0x15C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x158), 0);
        temp_17 = M2C_FIELD(arg0, void **, 0x4C);
        temp_17_2 = temp_17 + 0xB0;
        temp_16 = arg0 + M2C_FIELD(temp_17, s16 *, 0xB0);
        M2C_FIELD(temp_17_2, M2C_UNK (**)(void *, s32), 4)(temp_16, func_00360F30(D_0055F9D0, M2C_FIELD(arg0, s32 *, 0x1BC)));
        M2C_FIELD(arg0, s32 *, 0x1E0) = 1;
    } else {
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK), 0x15C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x158), 6);
        M2C_FIELD(arg0, s32 *, 0x1E0) = 0;
    }
    func_0022C6C0(arg0, 0);
}

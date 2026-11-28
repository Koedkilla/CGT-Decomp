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

M2C_UNK func_0023F038(void *, void *);              /* extern */
M2C_UNK func_00481AA0(s32, M2C_UNK, M2C_UNK);       /* extern */

void func_001169E0(void *arg0) {
    s32 temp_16;
    void *temp_2;
    void *temp_5;

    temp_16 = M2C_FIELD(arg0, s32 *, 0x1060);
    if (temp_16 != 0) {
        func_00481AA0(temp_16, 0xB3, 0x3F000000);
        func_00481AA0(temp_16, 0xB5, 0x3F000000);
    }
    temp_5 = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(arg0, s32 *, 0x978) = (s32) (M2C_FIELD(arg0, s32 *, 0x978) & 0x80000002);
    temp_2 = M2C_FIELD(temp_5, void *(**)(void *, void *), 0xF4)(arg0 + M2C_FIELD(temp_5, s16 *, 0xF0), temp_5);
    if ((temp_2 != NULL) && ((*M2C_FIELD(temp_2, s32 **, 0x20) ^ 8) == 0)) {
        func_0023F038(temp_2, arg0);
    }
    M2C_FIELD(arg0, s32 *, 0xDD4) = 0;
}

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

M2C_UNK func_0042BCA8(s32);                         /* extern */
M2C_UNK func_0043BB50(s32);                         /* extern */
M2C_UNK func_0043BC20(s32);                         /* extern */

s32 func_0037E388(void *arg0) {
    s32 temp_17;
    void *temp_3;

    temp_17 = M2C_FIELD(arg0, s32 *, 0x7C4);
    if (temp_17 >= 4) {
        if (temp_17 >= 0xE) {
            M2C_FIELD(arg0, s32 *, 0x7C4) = 0;
            func_0043BB50(M2C_FIELD(arg0, s32 *, 0x7CC));
            M2C_FIELD(arg0, s32 *, 0x7C4) = temp_17;
        }
        if (M2C_FIELD(arg0, s32 *, 0x7C4) >= 0xC) {
            func_0043BC20(M2C_FIELD(arg0, s32 *, 0x7CC));
            M2C_FIELD(arg0, s32 *, 0x7CC) = 0;
        }
        func_0042BCA8(M2C_FIELD(arg0, s32 *, 0x860));
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x214);
    M2C_FIELD(temp_3, M2C_UNK (**)(void *, M2C_UNK), 0x124)(arg0 + M2C_FIELD(temp_3, s16 *, 0x120), 0);
    M2C_FIELD(arg0, s32 *, 0x7C4) = 3;
    return 0;
}

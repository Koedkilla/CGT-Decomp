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

f32 func_0010F318(void *);                          /* extern */
f32 func_00116808(void *);                          /* extern */
f32 func_001F13F0(void *);                          /* extern */

f32 func_001F3570(void *arg0) {
    s32 temp_3;
    void *temp_2;
    void *temp_3_2;
    void *temp_4;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x978);
    if ((temp_3 >> 2) & 1) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x4C);
        temp_2 = M2C_FIELD(temp_3_2, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0xF0));
        if (temp_2 != NULL) {
            temp_4 = M2C_FIELD(temp_2, void **, 0x20);
            if ((M2C_FIELD(temp_4, s32 *, 0) == 5) && (M2C_FIELD(temp_4, s32 *, 0xEC) == 8)) {
                return func_001F13F0(arg0);
            }
        }
        goto block_10;
    }
    if ((temp_3 >> 0xF) & 1) {
        return func_00116808(arg0);
    }
    if (((temp_3 >> 8) & 1) && (M2C_FIELD(arg0, s32 *, 0xDD4) != arg0)) {
        return func_0010F318(arg0);
    }
block_10:
    return M2C_FIELD(arg0, f32 *, 0x11EC);
}

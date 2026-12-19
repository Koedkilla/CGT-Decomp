/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

u32 func_004818F0(u32, s32);                        /* extern */
extern s32 D_0055EE40;
extern M2C_UNK D_008325A0;

M2C_UNK *func_002D46E8(void *arg0, s32 arg1) {
    u32 temp_4;
    u32 temp_4_2;
    void *temp_2;

    if (D_0055EE40 == 0) {
        temp_2 = M2C_FIELD(arg0, void **, 0x1C4);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x58), 0, 0);
    }
    temp_4_2 = M2C_FIELD(arg0, u32 *, 0x330);
    if (temp_4_2 == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x1F4) != 0) {
            if (temp_4_2 < (u32) M2C_FIELD(arg0, s16 *, 0x1D8)) {
                return M2C_FIELD(arg0, M2C_UNK **, 0x1F8);
            }
            goto block_12;
        }
        goto block_13;
    }
    temp_4 = func_004818F0(temp_4_2, arg1);
    if (M2C_FIELD(arg0, s32 *, 0x1F4) != 0) {
        if (temp_4 < (u32) M2C_FIELD(arg0, s16 *, 0x1D8)) {
            return M2C_FIELD(arg0, M2C_UNK **, 0x1F8) + (temp_4 << 6);
        }
block_12:
        goto block_13;
    }
block_13:
    return &D_008325A0;
}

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

M2C_UNK func_002D98A0(u16 *);                       /* extern */
M2C_UNK func_002D98B0(s32);                         /* extern */
extern M2C_UNK D_008325A0;

M2C_UNK *func_002D29F8(void *arg0, s32 arg1) {
    s32 temp_17;
    u16 *temp_4;
    u32 temp_5;
    void *temp_2;
    void *temp_2_2;

    temp_17 = arg1 * 0x10;
    temp_4 = temp_17 + M2C_FIELD(arg0, s32 *, 0x1E8);
    if (!(*temp_4 & 1)) {
        func_002D98A0(temp_4);
        temp_2 = M2C_FIELD(arg0, void **, 0x1C4);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *), 0x54)(arg0 + M2C_FIELD(temp_2, s16 *, 0x50));
        temp_2_2 = M2C_FIELD(arg0, void **, 0x1C4);
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 0, 0);
        func_002D98B0(M2C_FIELD(arg0, s32 *, 0x1E8) + temp_17);
    }
    temp_5 = M2C_FIELD(M2C_FIELD((temp_17 + M2C_FIELD(arg0, s32 *, 0x1E8)), void **, 4), u32 *, 0x1F4);
    if (M2C_FIELD(arg0, s32 *, 0x1F4) != 0) {
        if (temp_5 < (u32) M2C_FIELD(arg0, s16 *, 0x1D8)) {
            return M2C_FIELD(arg0, s32 *, 0x1F8) + (temp_5 << 6);
        }
        goto block_6;
    }
block_6:
    return &D_008325A0;
}

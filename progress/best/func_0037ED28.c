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

s32 func_0037ED28(void *arg0, s32 arg1) {
    s32 temp_2;
    void *temp_3;
    void *temp_3_2;

    M2C_FIELD(arg0, s32 *, 0x7B0) = 0;
    temp_3 = M2C_FIELD(arg0, void **, 0x214);
    temp_2 = M2C_FIELD(temp_3, s32 (**)(void *), 0x214)(arg0 + M2C_FIELD(temp_3, s16 *, 0x210));
    temp_3_2 = M2C_FIELD(arg0, void **, 0x214);
    if (temp_2 == 1) {
        if ((M2C_FIELD(temp_3_2, u32 (**)(void *, M2C_UNK), 0x17C)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x178), 0) >> 0x1F) != temp_2) {
            goto block_5;
        }
        return 0x80003000;
    }
block_5:
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x214), s32 (**)(void *, M2C_UNK, s32), 0x18C)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x214), s16 *, 0x188), 2, arg1 + 0x124);
}

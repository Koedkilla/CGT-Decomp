/* machine draft (m2c), tried by autopilot */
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

extern M2C_UNK D_006236B0;

s32 func_00106D30(void) {
    void *temp_3;

    temp_3 = M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), void **, 0x564);
    return M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), s32 *, 0x560) - (((u32) (M2C_FIELD(temp_3, s32 *, 0) - M2C_FIELD(temp_3, s32 *, 4)) >> 4) + 1);
}

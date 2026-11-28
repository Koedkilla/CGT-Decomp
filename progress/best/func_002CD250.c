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

M2C_UNK func_004CC238(void *, M2C_UNK);             /* extern */

void func_002CD250(void *arg0, void *arg1) {
    void *temp_16;

    temp_16 = M2C_FIELD(arg1, void **, 8);
    M2C_FIELD(arg1, s32 *, 0xC) = 0x10;
    func_004CC238(temp_16, 0x10);
    M2C_FIELD(temp_16, s8 *, 0) = 0x10;
    M2C_FIELD(temp_16, s8 *, 1) = 2;
    M2C_FIELD(temp_16, u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 0x1A);
    M2C_FIELD(temp_16, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(arg0, M2C_UNK *, 0x44));
}

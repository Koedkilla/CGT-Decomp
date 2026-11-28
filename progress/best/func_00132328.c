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

M2C_UNK func_00131648(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_001638D8(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_F54EA0;
extern M2C_UNK D_F54EB8;
extern M2C_UNK func_003271F0;

void func_00132328(void) {
    func_00131648(&func_003271F0 + 0x118, 0xA, 0x64);
    func_001638D8(&D_F54EA0, 0xA, 0xA);
    func_001638D8(&D_F54EB8, 0xA, 0xA);
    *(s32 *)0xF54E90 = 2;
}

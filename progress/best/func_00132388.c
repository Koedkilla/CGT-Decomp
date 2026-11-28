/* machine draft (m2c) for ee-gcc-2.96 -O2 -G8, tried by autopilot */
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

M2C_UNK func_00131B70(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_00163BD0(M2C_UNK *);                   /* extern */
extern M2C_UNK D_F54EA0;
extern M2C_UNK D_F54EB8;
extern M2C_UNK func_003271F0;

void func_00132388(void) {
    *(s32 *)0xF54EE8 = 0;
    *(s32 *)0xF54EEC = 0;
    *(s32 *)0xF54EE4 = 0;
    *(s32 *)0xF54EE0 = 0;
    *(s32 *)0xF54EDC = 0;
    *(s32 *)0xF54ED8 = 0;
    *(s32 *)0xF54ED4 = 0;
    *(s32 *)0xF54ED0 = 0;
    *(s32 *)0xF54ECC = 0;
    func_00131B70(&func_003271F0 + 0x118, 0xF50000, 0xF50000, 0xF50000, 0xF50000, 0xF50000, 0xF50000, 0xF50000);
    func_00163BD0(&D_F54EA0);
    func_00163BD0(&D_F54EB8);
}

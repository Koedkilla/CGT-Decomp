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

M2C_UNK func_0012AA50(s32, s32, M2C_UNK);           /* extern */
s32 func_0013EC80();                                /* extern */
s32 func_0019CEC8(M2C_UNK *);                       /* extern */
extern M2C_UNK D_F5A248;
extern M2C_UNK D_F5A4A0;
extern M2C_UNK func_003271F0;

void func_00145230(void) {
    s32 temp_16;
    s32 temp_16_2;

    if (M2C_FIELD(&func_003271F0, s32 *, 0x40) != 0) {
        func_0012AA50(M2C_FIELD(&func_003271F0, s32 *, 0x40), func_0013EC80() == 0, 0x40);
    }
    temp_16 = (func_0019CEC8(&D_F5A248) == 0) ? 0 : 1;
    temp_16_2 = (func_0019CEC8(&D_F5A4A0) == 0) ? 0 : temp_16;
    if (M2C_FIELD(&func_003271F0, s32 *, 0x48) != 0) {
        func_0012AA50(M2C_FIELD(&func_003271F0, s32 *, 0x48), temp_16_2, 0x40);
    }
}

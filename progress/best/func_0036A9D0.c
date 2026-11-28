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

M2C_UNK func_004C7374(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_004C8D88(M2C_UNK *, s32);              /* extern */
M2C_UNK func_004F16D8();                            /* extern */
s32 func_004F1798(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
extern M2C_UNK D_00605A40;
extern M2C_UNK D_00645800;

void func_0036A9D0(void) {
    func_004C7374(&D_00645800, 0, 0x800);
    func_004F16D8();
    func_004C8D88(&D_00605A40, func_004F1798(1, 0x8020, 0x980) & 0xFFFF);
}

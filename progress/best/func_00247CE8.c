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

M2C_UNK func_00150028(M2C_UNK *);                   /* extern */
M2C_UNK func_001588C8(M2C_UNK *, s32, M2C_UNK);     /* extern */
s32 func_00158AF8(M2C_UNK *, u8);                   /* extern */
M2C_UNK func_00171FC8();                            /* extern */
extern M2C_UNK D_00627118;
extern M2C_UNK D_00627950;

void func_00247CE8(void *arg0) {
    func_00171FC8();
    M2C_FIELD(&D_00627950, s32 *, 4) = 1;
    func_001588C8(&D_00627950, func_00158AF8(&D_00627950, M2C_FIELD((arg0 + M2C_FIELD(arg0, s8 *, 0x7C)), u8 *, 0xD0)) + 4, 0);
    func_00150028(&D_00627118);
}

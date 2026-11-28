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

M2C_UNK func_004D5560(M2C_UNK);                     /* extern */
M2C_UNK func_004E3DE8(M2C_UNK);                     /* extern */
M2C_UNK func_004E4208(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK D_006625B0;

void func_003E9B50(void) {
    func_004D5560(0);
    func_004E4208(&D_006625B0, 1);
    func_004E4208(&D_006625B0, 0);
    func_004E3DE8(0);
}

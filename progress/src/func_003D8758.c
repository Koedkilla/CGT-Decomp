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

M2C_UNK func_003C4D18();                            /* extern */
M2C_UNK func_003D87C0(s32, u8);                     /* extern */
M2C_UNK func_003D8818(s32, s32);                    /* extern */
M2C_UNK func_003D8860(s32, s32);                    /* extern */

void func_003D8758(s32 arg0, void *arg1) {
    func_003C4D18();
    func_003D87C0(arg0, M2C_FIELD(arg1, u8 *, 0x74));
    func_003D8818(arg0, (M2C_FIELD(arg1, u8 *, 0x75) + 1) & 0xFF);
    func_003D8860(arg0, (M2C_FIELD(arg1, u8 *, 0x76) + 1) & 0xFF);
}

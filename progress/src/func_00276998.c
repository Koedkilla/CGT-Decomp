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

M2C_UNK func_00276328(s32);                         /* extern */
M2C_UNK func_003D87C0(s32, u8);                     /* extern */

void func_00276998(void *arg0) {
    func_003D87C0(M2C_FIELD(arg0, s32 *, 0x6C), M2C_FIELD(arg0, u8 *, 0x78));
    func_00276328(M2C_FIELD(arg0, s32 *, 0x6C));
}

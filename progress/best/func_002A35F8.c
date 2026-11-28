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

M2C_UNK func_002A0D30(s32);                         /* extern */
M2C_UNK func_002A39F8(void *, void *);              /* extern */

void func_002A35F8(void *arg0) {
    M2C_FIELD(arg0, u16 *, 6) = (u16) ((M2C_FIELD(arg0, u16 *, 6) & 0xFFF1) | 0x830);
    func_002A0D30(arg0 + 0x36);
    if (M2C_FIELD(arg0, u16 *, 0xB0) & 0x3C) {
        func_002A39F8(arg0, arg0 + 0x80);
    }
    if (M2C_FIELD(arg0, u16 *, 0x78) & 0x3C) {
        func_002A39F8(arg0, arg0 + 0x48);
    }
}

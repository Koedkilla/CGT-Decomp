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

M2C_UNK func_0010D228(void *);                      /* extern */
M2C_UNK func_0010E178(void *, s32);                 /* extern */
M2C_UNK func_0010E518(void *);                      /* extern */
M2C_UNK func_0010E588();                            /* extern */

void func_0010E5D0(void *arg0) {
    func_0010E588();
    func_0010E518(arg0);
    func_0010E178(arg0, M2C_FIELD(arg0, s32 *, 0x54));
    func_0010D228(arg0);
}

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

M2C_UNK func_003A1678(void *, f32);                 /* extern */
M2C_UNK func_003A2D78(void *);                      /* extern */

void func_003A2D18(void *arg0, f32 fparg0) {
    M2C_FIELD(arg0, s32 *, 0x320) = (s32) (M2C_FIELD(arg0, s32 *, 0x320) & 0xFFFFFFFC);
    if (M2C_FIELD(arg0, s32 *, 0x3C0) != 0) {
        func_003A2D78(arg0);
    }
    func_003A1678(arg0, fparg0);
}

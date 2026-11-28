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

s32 func_004A9C40(void *);                          /* extern */
M2C_UNK func_004D5300(s32);                         /* extern */
M2C_UNK func_004D5320(s32);                         /* extern */

s32 func_004A9440(void *arg0) {
    s32 temp_16;

    func_004D5320(M2C_FIELD(arg0, s32 *, 0xA008));
    temp_16 = func_004A9C40(arg0);
    func_004D5300(M2C_FIELD(arg0, s32 *, 0xA008));
    return temp_16;
}

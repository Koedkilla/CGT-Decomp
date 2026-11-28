/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_001CD9C8(void *, void *);              /* extern */
extern void *D_0055F988;

void func_001CD988(void *arg0) {
    if ((u32) M2C_FIELD(arg0, u32 *, 0x3C) < (u32) M2C_FIELD(D_0055F988, u32 *, 0x14)) {
        func_001CD9C8(arg0, arg0);
    }
}

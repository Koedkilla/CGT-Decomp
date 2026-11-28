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

u32 func_0038CBA0(s32, s32 *, void *);              /* extern */
extern s32 D_0055FA2C;

void func_001CC748(void *arg0, s32 arg1) {
    void *temp_17;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0xF04);
    M2C_FIELD(temp_3, s32 *, 0) = arg1;
    M2C_FIELD(temp_3, s32 *, 8) = (s32) (M2C_FIELD(temp_3, s32 *, 8) | 1);
    temp_17 = M2C_FIELD(arg0, void **, 0xF04);
    M2C_FIELD(temp_17, u32 *, 4) = (u32) ((u32) (arg1 + 1) % func_0038CBA0(D_0055FA2C, &D_0055FA2C, arg0));
}

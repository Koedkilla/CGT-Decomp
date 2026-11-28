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

M2C_UNK func_0027BDC0(void *);                      /* extern */
M2C_UNK func_003D87C0(void *, s32);                 /* extern */
extern void *D_0055F9CC;

void func_0027BD08(void *arg0) {
    void *temp_3;

    temp_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
    func_003D87C0(arg0, M2C_FIELD(temp_3, s32 (**)(void *, void *), 0x30C)(D_0055F9CC + M2C_FIELD(temp_3, s16 *, 0x308), D_0055F9CC) & 0xFF);
    M2C_FIELD(arg0, u8 *, 0x80) = (u8) M2C_FIELD(arg0, u8 *, 0x74);
    func_0027BDC0(arg0);
}

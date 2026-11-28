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

M2C_UNK func_0024B8F8(void *);                      /* extern */
M2C_UNK func_003CBA80();                            /* extern */

void func_0024C398(void *arg0) {
    u32 temp_3_2;
    void *temp_3;
    void *temp_7;

    func_003CBA80();
    temp_7 = M2C_FIELD(arg0, void **, 0x9C);
    temp_3 = M2C_FIELD(temp_7, void **, 0x30);
    temp_3_2 = M2C_FIELD(arg0, u32 *, 0x1C);
    M2C_FIELD(arg0, s32 *, 0x94) = M2C_FIELD(temp_3, s32 (**)(void *, s32, void *, void *), 0x13C)(temp_7 + M2C_FIELD(temp_3, s16 *, 0x138), M2C_FIELD(arg0, s32 *, 0x6C), arg0 + 0x70, temp_7);
    if (!((temp_3_2 >> 0x1E) & 1) && !((temp_3_2 >> 0x1D) & 1)) {
        func_0024B8F8(arg0);
    }
}

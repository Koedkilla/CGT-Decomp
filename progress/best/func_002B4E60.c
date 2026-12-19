/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

s32 func_0029DFD0(M2C_UNK);                         /* extern */
M2C_UNK func_002B4080(void *, void *, void *, void *); /* extern */
extern M2C_UNK func_002B3CF8;

void func_002B4E60(void *arg0, void *arg1) {
    s32 temp_16;
    void *temp_18;
    void *temp_2;

    temp_18 = arg1 + 0x60;
    temp_16 = M2C_UNALIGNED32(M2C_FIELD(arg1, M2C_UNK *, 0x60));
    if (temp_16 != func_0029DFD0(0)) {
        temp_2 = M2C_FIELD(arg0, void **, 0xF0);
        func_002B4080(arg0, temp_18, temp_18, temp_2 + (M2C_FIELD(temp_2, u8 *, 5) + 8));
    }
    M2C_FIELD(arg1, M2C_UNK **, 0x28) = &func_002B3CF8;
    M2C_FIELD(arg1, s32 *, 0x2C) = (s32) (M2C_FIELD(arg1, s32 *, 0x2C) | 0x100);
}

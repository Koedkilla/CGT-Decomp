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

M2C_UNK func_0011A850(s32);                         /* extern */
extern M2C_UNK D_F7CA30;
extern M2C_UNK func_003399B8;

void func_00196C50(s32 arg0) {
    void *temp_16;
    void *temp_2;

    temp_16 = (arg0 * 0x28) + &D_F7CA30;
    func_0011A850(M2C_FIELD(temp_16, s32 *, 0) + 0x10);
    temp_2 = &func_003399B8 + 0xCF0;
    M2C_FIELD(temp_2, s32 *, 0x1C) = (s32) M2C_FIELD(temp_16, s16 *, 0x22);
    M2C_FIELD(temp_2, s32 *, 0x18) = (s32) M2C_FIELD(temp_16, s16 *, 0x20);
}

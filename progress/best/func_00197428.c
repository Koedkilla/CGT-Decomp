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

s32 func_001196E0(M2C_UNK);                         /* extern */
s32 func_00197220(s32, s32, s32);                   /* extern */
M2C_UNK func_00197310(s32, s32, s32, s16, s16, s16); /* extern */
extern M2C_UNK func_003399B8;

s32 func_00197428(s32 arg0, s32 arg1) {
    s32 temp_18;
    s32 temp_2;
    void *temp_16;

    M2C_FIELD(&func_003399B8, s32 *, 0xCE8) = (s32) (M2C_FIELD(&func_003399B8, s32 *, 0xCE8) + 1);
    temp_16 = &func_003399B8 + 0xCF0;
    temp_2 = func_001196E0(0) == 0;
    M2C_FIELD(temp_16, s32 *, 0x28) = temp_2;
    M2C_FIELD(&func_003399B8, s32 *, 0xCEC) = temp_2;
    temp_18 = func_00197220(arg0, arg1, M2C_FIELD(&func_003399B8, s32 *, 0xCE8));
    func_00197310(arg0, arg1, M2C_FIELD(&func_003399B8, s32 *, 0xCE8), M2C_FIELD(temp_16, s16 *, 0x20), M2C_FIELD(temp_16, s16 *, 0x24), (s16) M2C_FIELD(&func_003399B8, s32 *, 0xCEC));
    return temp_18;
}

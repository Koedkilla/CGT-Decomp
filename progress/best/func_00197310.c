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

M2C_UNK func_0011A350(s32, s16, s16, s16, s16, s16, s32, void *); /* extern */
extern M2C_UNK D_F7CA30;
extern M2C_UNK func_003399B8;

void func_00197310(s32 arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4, s16 arg5) {
    s32 var_3;
    void *temp_2;

    temp_2 = &func_003399B8 + 0xCF0;
    if (M2C_FIELD(&func_003399B8, s32 *, 0xCF0) == 1) {
        M2C_FIELD(temp_2, s32 *, 0x28) = (s32) M2C_FIELD(&func_003399B8, s32 *, 0xCEC);
        if (arg2 & 1) {
            var_3 = arg0 * 0x28;
        } else {
            var_3 = arg1 * 0x28;
        }
        func_0011A350(*(var_3 + &D_F7CA30) + 0x20, arg3, arg4, arg3, arg4, arg5, arg0, temp_2);
        return;
    }
    M2C_FIELD(temp_2, s32 *, 0x28) = 0;
}

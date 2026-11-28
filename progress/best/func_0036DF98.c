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

M2C_UNK func_004C7374(void *, M2C_UNK, M2C_UNK);    /* extern */
extern u8 D_0056236C;

void func_0036DF98(void *arg1, s32 arg2, s32 arg3) {
    func_004C7374(arg1, 0, 8);
    M2C_FIELD(arg1, s8 *, 1) = (s8) (arg3 & 0xFF);
    M2C_FIELD(arg1, s8 *, 0) = (s8) (arg2 & 0xFF);
    M2C_FIELD(arg1, u8 *, 3) = (u8) D_0056236C;
}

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

s32 func_004BD800(s32, M2C_UNK);                    /* extern */
M2C_UNK func_004C7374(M2C_UNK, M2C_UNK);            /* extern */
extern s32 D_0056167C;

void *func_0041CF50(void *arg0, s32 arg1, s32 arg2) {
    func_004C7374(0, 0x44);
    M2C_FIELD(arg0, s32 *, 0) = arg2;
    if (arg2 == 0) {
        M2C_FIELD(arg0, s32 *, 0) = (s32) D_0056167C;
    }
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = func_004BD800(arg1 * 4, 0x47);
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    return arg0;
}

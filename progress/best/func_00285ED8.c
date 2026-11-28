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

M2C_UNK func_00181B78(M2C_UNK);                     /* extern */
M2C_UNK func_00181B98(M2C_UNK);                     /* extern */
M2C_UNK func_002DC6E8(s32, s32);                    /* extern */
extern s32 D_0055FA0C;

void func_00285ED8(void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0x54) == 2) {
        func_00181B78(1);
    } else {
        func_00181B78(0);
    }
    if (M2C_FIELD(arg1, s32 *, 0x4C) == 1) {
        func_00181B98(1);
    } else {
        func_00181B98(0);
    }
    func_002DC6E8(D_0055FA0C, M2C_FIELD(arg1, s32 *, 0x48) - 1);
}

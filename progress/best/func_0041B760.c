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

M2C_UNK func_004C7374(M2C_UNK, M2C_UNK);            /* extern */
extern s32 D_0056167C;
extern s32 D_00567B74;

s32 *func_0041B760(s32 *arg0, s32 arg1) {
    func_004C7374(0, 0xC);
    if (arg1 != 0) {
        D_00567B74 = arg1;
    } else {
        D_00567B74 = D_0056167C;
    }
    *arg0 = 0;
    return arg0;
}

/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_00347D40();                            /* extern */
M2C_UNK func_003759E0();                            /* extern */
M2C_UNK func_00375AB0(s32);                         /* extern */
M2C_UNK func_004BD678(s32);                         /* extern */
extern s32 D_00561684;
extern s32 D_00561688;
extern s32 D_0056168C;

s32 func_00348020(void) {
    func_00347D40();
    func_004BD678(D_0056168C);
    func_003759E0();
    if (D_00561688 != 4) {
        func_00375AB0(D_00561688);
    }
    D_00561688 = 4;
    D_00561684 = 0;
    return 1;
}

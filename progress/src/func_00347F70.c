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

M2C_UNK func_00347D60(s32);                         /* extern */
M2C_UNK func_00347F08(s32);                         /* extern */
s32 func_00375408();                                /* extern */
M2C_UNK func_00375910(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_003759E0();                                /* extern */
M2C_UNK func_004BD678(s32);                         /* extern */
s32 func_004BD688();                                /* extern */
extern s32 D_00561684;
extern s32 D_00561688;
extern s32 D_0056168C;

void func_00347F70(s32 arg0, s32 arg1, s32 arg2) {
    D_00561688 = 4;
    if (func_00375408() != 0) {
        D_00561688 = func_003759E0();
    }
    func_00375910(arg1, 0, 1, 1);
    D_0056168C = func_004BD688();
    func_004BD678(arg2);
    func_00347D60(arg0);
    func_00347F08(arg0);
    D_00561684 = 1;
}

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

M2C_UNK func_00140A18(M2C_UNK);                     /* extern */
M2C_UNK func_00153AE0(s32);                         /* extern */
M2C_UNK func_001588C8(M2C_UNK *, s32, M2C_UNK);     /* extern */
M2C_UNK func_00178580();                            /* extern */
extern s32 D_00552050;
extern s32 D_00552118;
extern s32 D_005523A4;
extern s32 D_005523A8;
extern s32 D_005523AC;
extern M2C_UNK D_00627950;
extern s8 D_006290C4;

void func_00180878(s32 arg0) {
    func_00178580();
    func_001588C8(&D_00627950, arg0, 0);
    D_00552118 = 1;
    func_00153AE0(D_00552050);
    func_00140A18(1);
    D_006290C4 = 2;
    D_005523A8 = 1;
    M2C_FIELD(&D_00627950, s32 *, 0x10) = 2;
    D_005523A4 = 1;
    D_005523AC = 0;
}

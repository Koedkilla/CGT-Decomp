/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

M2C_UNK func_0036DC28();                            /* extern */
M2C_UNK func_00374F78(M2C_UNK *);                   /* extern */
extern s32 D_00562368;
extern M2C_UNK D_006465E8;
extern M2C_UNK D_00646610;
extern M2C_UNK D_00646638;

void func_0036EB58(void) {
    D_00562368 = 0;
    func_0036DC28();
    func_00374F78(&D_00646638);
    func_00374F78(&D_00646610);
    func_00374F78(&D_006465E8);
}

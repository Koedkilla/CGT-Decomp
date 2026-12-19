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

M2C_UNK func_004C742C(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_004C9058(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_004D7B10(M2C_UNK *, M2C_UNK *, s32, s32); /* extern */
extern s32 D_005616F8;
extern M2C_UNK D_00604B30;
extern M2C_UNK D_00604B60;
extern M2C_UNK D_00604B70;
extern M2C_UNK D_00641718;

void func_003543E8(s32 arg0, s32 arg1, M2C_UNK *arg2) {
    func_004D7B10(&D_00604B30, arg2, arg0, arg1);
    func_004C9058(&D_00641718, &D_00604B60);
    func_004C742C(&D_00641718, arg2);
    func_004C742C(&D_00641718, &D_00604B70);
    if (D_005616F8 == 1) {
        M2C_BREAK(0);
    }
}

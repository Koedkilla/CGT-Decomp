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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK D_00611A20;
extern M2C_UNK D_00611B80;
extern M2C_UNK D_00611B98;
extern M2C_UNK D_00611BB0;
extern M2C_UNK D_00611BC8;

s32 gs_pinger_00444cd0(void *arg0, void *arg1) {
    if (arg0 == NULL) {
        func_003543E8(&D_00611A20, 0x226, &D_00611B80);
    }
    if (arg1 == NULL) {
        func_003543E8(&D_00611A20, 0x227, &D_00611B98);
    }
    if (M2C_FIELD(arg0, u16 *, 4) == 0) {
        func_003543E8(&D_00611A20, 0x228, &D_00611BB0);
    }
    if (M2C_FIELD(arg1, u16 *, 4) == 0) {
        func_003543E8(&D_00611A20, 0x229, &D_00611BC8);
    }
    return M2C_FIELD(arg0, u16 *, 4) - M2C_FIELD(arg1, u16 *, 4);
}

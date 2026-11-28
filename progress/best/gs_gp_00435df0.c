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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_004C7E28(s32, s32, s32);               /* extern */
extern M2C_UNK D_0060FB78;
extern M2C_UNK D_0060FBB0;
extern M2C_UNK D_0060FBC0;

void gs_gp_00435df0(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 == 0) {
        func_003543E8(&D_0060FB78, 0x2F, &D_0060FBB0);
    }
    if (arg1 == 0) {
        func_003543E8(&D_0060FB78, 0x30, &D_0060FBC0);
    }
    func_004C7E28(arg0, arg1, arg2);
    M2C_FIELD((arg2 + arg0), s8 *, -1) = 0;
}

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

M2C_UNK func_003C2200(void *);                      /* extern */
M2C_UNK func_003C3D08();                            /* extern */
M2C_UNK func_003C4CB0(void *);                      /* extern */
extern M2C_UNK D_00609938;
extern M2C_UNK D_00609950;

void *func_003C4C00(void *arg0) {
    func_003C3D08();
    M2C_FIELD(arg0, M2C_UNK **, 0x50) = &D_00609938;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &D_00609950;
    func_003C2200(arg0 + 0x64);
    func_003C4CB0(arg0);
    return arg0;
}

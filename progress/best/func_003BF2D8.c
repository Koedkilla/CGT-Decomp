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

M2C_UNK func_003BF340(void *, M2C_UNK *);           /* extern */
M2C_UNK func_003BF380(void *, void *);              /* extern */
M2C_UNK func_003C3D08();                            /* extern */
extern M2C_UNK D_00609170;
extern M2C_UNK D_00609188;

void *func_003BF2D8(void *arg0, void *arg1) {
    func_003C3D08();
    M2C_FIELD(arg0, M2C_UNK **, 0x50) = &D_00609170;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &D_00609188;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    func_003BF340(arg0, &D_00609188);
    func_003BF380(arg0, arg1);
    return arg0;
}

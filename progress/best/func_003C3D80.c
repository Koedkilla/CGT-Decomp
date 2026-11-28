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

M2C_UNK func_003C0F50(void *, s32);                 /* extern */
M2C_UNK func_003C1940(s32, M2C_UNK);                /* extern */
M2C_UNK func_003C1A08(s32);                         /* extern */
extern M2C_UNK D_006097D8;
extern M2C_UNK D_006097F0;

void func_003C3D80(void *arg0, s32 arg1) {
    s32 temp_17;

    temp_17 = arg0 + 0x40;
    M2C_FIELD(arg0, M2C_UNK **, 0x50) = &D_006097D8;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &D_006097F0;
    func_003C1A08(temp_17);
    func_003C1940(temp_17, 0);
    func_003C0F50(arg0, arg1);
}

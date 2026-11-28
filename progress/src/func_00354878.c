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

M2C_UNK func_003482A8();                            /* extern */
extern M2C_UNK D_005E0280;

void *func_00354878(void *arg0) {
    func_003482A8();
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_005E0280;
    M2C_FIELD(arg0, f32 *, 0xA44) = 0.5f;
    M2C_FIELD(arg0, s32 *, 0xA3C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA40) = 0;
    M2C_FIELD(arg0, s32 *, 0xA48) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4C) = 0;
    return arg0;
}

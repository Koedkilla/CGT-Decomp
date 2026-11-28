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

M2C_UNK func_005497B8();                            /* extern */
extern M2C_UNK D_005E00F8;

void *func_00301B48(void *arg0, f32 fparg0) {
    func_005497B8();
    M2C_FIELD(arg0, f32 *, 4) = fparg0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_005E00F8;
    M2C_FIELD(arg0, f32 *, 8) = 1.0f;
    return arg0;
}

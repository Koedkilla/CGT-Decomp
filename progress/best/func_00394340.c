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

M2C_UNK func_00393D68(u16, M2C_UNK *, M2C_UNK);     /* extern */
extern M2C_UNK D_00652640;

M2C_UNK *func_00394340(void *arg0) {
    if (M2C_FIELD(arg0, s64 *, 0x108) & 0x38) {
        func_00393D68(M2C_FIELD(arg0, u16 *, 0xD4), &D_00652640, 1);
        return &D_00652640;
    }
    return NULL;
}

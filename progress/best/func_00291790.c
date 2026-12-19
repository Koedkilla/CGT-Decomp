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

extern M2C_UNK D_005578B8;
extern M2C_UNK D_005FB218;
extern M2C_UNK D_005FB2A8;

M2C_UNK *func_00291790(void) {
    if ((M2C_FIELD(&D_005578B8, M2C_UNK **, 0) == NULL) && (&D_005578B8 != NULL)) {
        M2C_FIELD(&D_005578B8, M2C_UNK **, 4) = &D_005FB2A8;
        M2C_FIELD(&D_005578B8, M2C_UNK **, 0) = &D_005FB218;
    }
    return &D_005578B8;
}

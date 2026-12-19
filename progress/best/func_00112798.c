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

M2C_UNK func_001A8090(M2C_UNK *);                   /* extern */
extern M2C_UNK D_F90B80;
extern M2C_UNK func_003765B0;

void func_00112798(void) {
    func_001A8090(&func_003765B0);
    if (M2C_FIELD(&D_F90B80, s32 *, 0x5C60) > 0) {
        M2C_FIELD(&D_F90B80, s32 *, 0x5C60) = -1;
        if (M2C_FIELD(&D_F90B80, M2C_UNK (**)(M2C_UNK, M2C_UNK *), 0x5C68) != NULL) {
            M2C_FIELD(&D_F90B80, M2C_UNK (**)(M2C_UNK, M2C_UNK *), 0x5C68)(0, &D_F90B80);
        }
    }
}

/* machine draft (m2c), tried by autopilot */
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

extern M2C_UNK D_006236B0;

void func_00106200(f32 *arg0, f32 *arg1) {
    if (arg0 != NULL) {
        *arg0 = M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), f32 *, 0x60);
    }
    if (arg1 != NULL) {
        *arg1 = M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x150), f32 *, 0x64);
    }
}

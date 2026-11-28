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

void func_003F73F0(void *arg0, s32 arg1, f32 fparg0, f32 fparg1) {
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) (fparg0 / 100.0f);
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) (fparg1 / 100.0f);
    if ((fparg0 == 100.0f) && (fparg1 == 100.0f)) {
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x30) = arg1;
}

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

void func_00325258(void *arg0, s32 arg1, f32 fparg0) {
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, s32 *, 8) + (arg1 * 0x210);
    M2C_FIELD(temp_3, f32 *, 0x1D4) = fparg0;
    M2C_FIELD(temp_3, s32 *, 4) = (s32) ((M2C_FIELD(temp_3, s32 *, 4) | 0x1000) & 0xFFFFDFFF);
}

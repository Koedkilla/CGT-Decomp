/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_00351600(s32, void *, f32, f32);       /* extern */
extern void *D_0055F980;

void func_0019CC48(s32 arg0, f32 fparg0) {
    f32 var_f12;

    if (arg0 >= 0) {
        var_f12 = (f32) arg0;
    } else {
        var_f12 = 2.0f * (f32) ((arg0 & 1) | ((u32) arg0 >> 1));
    }
    func_00351600(M2C_FIELD(D_0055F980, s32 *, 0xAC), D_0055F980, var_f12, fparg0);
}

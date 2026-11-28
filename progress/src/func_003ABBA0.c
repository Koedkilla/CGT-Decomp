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

M2C_UNK func_003AAC78(void *);                      /* extern */
M2C_UNK func_003ABD30();                            /* extern */

void func_003ABBA0(void *arg0, f32 fparg0) {
    if (fparg0 <= 0.0f) {
        func_003ABD30();
        M2C_FIELD(arg0, f32 *, 0xC4) = 0.0f;
        return;
    }
    func_003AAC78(arg0);
    M2C_FIELD(arg0, f32 *, 0xC4) = fparg0;
}

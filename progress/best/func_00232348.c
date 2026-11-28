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

M2C_UNK func_00395E38(f32);                         /* extern */
extern s32 D_00554CFC;
extern void *D_0055F988;
extern s32 D_0062342C;

void func_00232348(void) {
    D_0062342C = 0;
    func_00395E38(M2C_FIELD(D_0055F988, f32 *, 0xB0));
    D_0062342C = 0;
    if (D_00554CFC > 0) {
        D_00554CFC -= 1;
    }
}

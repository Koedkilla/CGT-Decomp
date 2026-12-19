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

s32 func_0036B4D0(M2C_UNK);                         /* extern */
s32 func_0036B670(M2C_UNK);                         /* extern */
s32 func_0036BAA8(M2C_UNK);                         /* extern */
extern s32 D_00561670;
extern s32 D_00646414;

s32 func_0036AB18(void) {
    if (D_00561670 != 1) {
        if (D_00646414 != 1) {
            if (D_00646414 >= 2) {
                switch (D_00646414) {               /* irregular */
                case 2:
                    return func_0036B670(1);
                case 3:
                    return func_0036BAA8(1);
                default:
                    return 0;
                }
            } else {
                /* Duplicate return node #10. Try simplifying control flow for better match */
                return 0;
            }
        } else {
            return func_0036B4D0(1);
        }
    } else {
        return 0;
    }
}

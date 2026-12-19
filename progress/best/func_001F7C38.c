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

s32 func_001562B8(s32, void *);                     /* extern */
s32 func_001591E8(M2C_UNK *);                       /* extern */
extern s32 D_00552050;
extern void *D_005520A4;
extern s32 D_00552118;
extern s8 D_0055F920;
extern M2C_UNK D_00627950;

s32 func_001F7C38(void *arg0) {
    s32 var_2;

    var_2 = 1;
    if (D_00552118 != 1) {
        var_2 = 1;
        if (M2C_FIELD(arg0, u8 *, 0x11) == D_0055F920) {
            var_2 = 1;
            if (!(*M2C_FIELD(arg0, s32 **, 0x2C) & 0x20000)) {
                if (func_001591E8(&D_00627950) == 0) {
                    return 1;
                }
                var_2 = 0;
                if (func_001562B8(D_00552050, arg0) == 0) {
                    var_2 = 1;
                    if (M2C_FIELD(D_005520A4, s32 *, 0xA8) != 0) {
                        var_2 = 0;
                    }
                }
                /* Duplicate return node #8. Try simplifying control flow for better match */
                return var_2;
            }
        }
    }
    return var_2;
}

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

s32 func_0022E888(void *);                          /* extern */
extern s8 D_0055F920;
extern void *D_0055F988;

s32 func_001E2788(void *arg0) {
    s8 **temp_4;
    s8 *var_2;

    var_2 = &D_0055F920;
    if (M2C_FIELD(arg0, u8 *, 0x11) != D_0055F920) {
        var_2 = func_0022E888(arg0);
        if (var_2 != (s8 *)1) {
            var_2 = (s8 *) (M2C_FIELD(arg0, s32 *, 0x970) != 0);
            if (var_2 != (s8 *)1) {
                var_2 = (s8 *) ((u32) (M2C_FIELD(D_0055F988, s32 *, 0x14) - M2C_FIELD(arg0, s32 *, 0xD64)) < 0x3E9U);
                if (var_2 != NULL) {
                    temp_4 = M2C_FIELD(arg0, s8 ***, 0x720);
                    if (temp_4 != NULL) {
                        var_2 = *temp_4;
                    }
                }
            }
        }
    }
    return (s32) var_2;
}

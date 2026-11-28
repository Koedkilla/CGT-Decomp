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

s32 func_00181698();                                /* extern */
s32 func_0022E888(void *, void *);                  /* extern */
extern void *D_00552068;
extern s8 D_0055F920;

s32 func_001F0AD0(void *arg0) {
    s32 var_16;
    s8 temp_4;

    if (M2C_FIELD(arg0, u8 *, 0x11) == D_0055F920) {
        temp_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s8 *, 0x243);
        if (temp_4 != 1) {
            if (temp_4 < 2) {
                if (temp_4 != 0) {
                    return 0x12C;
                }
                return 0x15E;
            }
            switch (temp_4) {                       /* irregular */
            case 3:
                return 0x145;
            case 2:
                return 0x113;
            default:
                return 0x12C;
            }
        } else {
            return 0x177;
        }
    } else {
        var_16 = 0x64;
        if ((M2C_FIELD(arg0, s32 *, 0x720) != 0) || (M2C_FIELD(arg0, s32 *, 0x1E4) != 0)) {
            var_16 = (func_0022E888(arg0, arg0) != 0) ? 0x12C : 0xC8;
        }
        if (func_00181698() != 1) {
            return var_16;
        }
        return var_16 * M2C_FIELD(D_00552068, s32 *, 0xB0);
    }
}

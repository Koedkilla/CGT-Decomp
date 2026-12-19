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

s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
M2C_UNK func_002B97D8(s32);                         /* extern */
M2C_UNK func_002BAB28();                            /* extern */
extern M2C_UNK D_0055E0B0;
extern s32 D_0055E198;
extern s32 D_0055E1DC;

void func_002B99B8(void) {
    s32 temp_4;
    s32 var_2;

    temp_4 = func_002A48C8();
    if (D_0055E1DC != 0) {
        func_002A4920(temp_4);
        var_2 = 0;
    } else {
        D_0055E1DC = 1;
        func_002A4920(temp_4);
        var_2 = 1;
    }
    if (var_2 != 0) {
        if (D_0055E198 != 0) {
            do {
                M2C_FIELD(&D_0055E0B0, s64 *, 0x38) = (s64) (M2C_FIELD(&D_0055E0B0, s64 *, 0x38) + 1);
                func_002B97D8(D_0055E198);
            } while (D_0055E198 != 0);
        }
        func_002BAB28();
    }
}

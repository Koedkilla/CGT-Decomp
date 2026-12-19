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
M2C_UNK func_002B97D8(void *);                      /* extern */
M2C_UNK func_002BAB28();                            /* extern */
extern s32 D_0055E038;
extern s32 D_0055E03C;
extern M2C_UNK D_0055E0B0;
extern void *D_0055E198;
extern s32 D_0055E1DC;

void func_002B9898(void) {
    s32 temp_20;
    s32 temp_4;
    u8 temp_2;
    void *temp_16;
    void *var_4;

    temp_20 = func_002A48C8();
    temp_4 = func_002A48C8();
    if (D_0055E1DC != 0) {
        func_002A4920(temp_4);
    } else {
        D_0055E1DC = 1;
        func_002A4920(temp_4);
    }
    var_4 = D_0055E198;
    if (var_4 != NULL) {
        do {
            temp_16 = M2C_FIELD(var_4, void **, 0);
            temp_2 = M2C_FIELD(var_4, u8 *, 8) - 1;
            M2C_FIELD(var_4, u8 *, 8) = temp_2;
            if (!(temp_2 & 0xFF)) {
                M2C_FIELD(&D_0055E0B0, s64 *, 0x40) = (s64) (M2C_FIELD(&D_0055E0B0, s64 *, 0x40) + 1);
                func_002B97D8(var_4);
            }
            var_4 = temp_16;
        } while (var_4 != NULL);
    }
    if ((D_0055E03C >= 0) && (D_0055E03C < D_0055E038) && (D_0055E198 != NULL)) {
loop_12:
        func_002B97D8(D_0055E198);
        if (D_0055E03C < D_0055E038) {
            if (D_0055E198 != NULL) {
                goto loop_12;
            }
        }
    }
    func_002BAB28();
    func_002A4920(temp_20);
}

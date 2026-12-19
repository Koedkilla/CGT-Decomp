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

M2C_UNK func_0029D7E0(M2C_UNK *, s32, void (*)(), M2C_UNK); /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
M2C_UNK func_002B4C70(void *);                      /* extern */
M2C_UNK func_002B5170(void *);                      /* extern */
extern u64 D_0055C9D0;
extern s32 D_0055D0C0;
extern void *D_0055D180;
extern M2C_UNK D_0055D190;
extern s32 D_0055D1B0;

void func_002B3BF0(void) {
    s32 temp_18;
    s32 temp_4;
    s32 var_2;
    u64 temp_3;
    void *temp_16;
    void *var_4;

    temp_18 = func_002A48C8();
    temp_4 = func_002A48C8();
    if (D_0055D1B0 != 0) {
        func_002A4920(temp_4);
        var_2 = 0;
    } else {
        D_0055D1B0 = 1;
        func_002A4920(temp_4);
        var_2 = 1;
    }
    if (var_2 == 0) {
        func_002A4920(temp_18);
        return;
    }
    func_0029D7E0(&D_0055D190, D_0055D0C0 * 0x64, func_002B3BF0, 0);
    var_4 = D_0055D180;
    if (var_4 != NULL) {
        do {
            temp_3 = M2C_FIELD(M2C_FIELD(var_4, void **, 8), u64 *, 0x70);
            temp_16 = M2C_FIELD(var_4, void **, 0);
            if ((temp_3 != 0) && ((u64) D_0055C9D0 >= temp_3)) {
                func_002B4C70(var_4);
            }
            var_4 = temp_16;
        } while (var_4 != NULL);
    }
    func_002B5170(var_4);
    func_002A4920(temp_18);
}

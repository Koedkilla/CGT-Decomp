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

M2C_UNK func_0029F868(s32);                         /* extern */
M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
M2C_UNK func_002B5170();                            /* extern */
extern void *D_0055D180;
extern s32 D_0055D1B0;
extern M2C_UNK D_005FD988;

void func_002B3B48(void) {
    s32 temp_4;
    s32 var_2;
    s32 var_4;
    void *temp_16;
    void *var_2_2;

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
        func_002A0890(6, &D_005FD988);
        return;
    }
    var_2_2 = D_0055D180;
    if (var_2_2 != NULL) {
        var_4 = M2C_FIELD(var_2_2, s32 *, 0xC);
loop_8:
        M2C_FIELD(var_2_2, s32 *, 0xC) = 0;
        temp_16 = M2C_FIELD(var_2_2, void **, 0);
        if (var_4 != 0) {
            func_0029F868(var_4);
        }
        var_2_2 = temp_16;
        if (var_2_2 != NULL) {
            var_4 = M2C_FIELD(var_2_2, s32 *, 0xC);
            goto loop_8;
        }
    }
    func_002B5170();
}

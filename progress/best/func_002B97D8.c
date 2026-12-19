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

M2C_UNK func_00299800(void *);                      /* extern */
M2C_UNK func_0029F868(s32);                         /* extern */
extern s32 D_0055E038;

void func_002B97D8(void *arg0) {
    s32 var_4;
    void *temp_18;
    void *temp_3;
    void *var_16;

    var_16 = M2C_FIELD(arg0, void **, 0xC);
    if (var_16 != NULL) {
        var_4 = M2C_FIELD(var_16, s32 *, 0xC);
loop_2:
        temp_18 = M2C_FIELD(var_16, void **, 0);
        func_0029F868(var_4);
        temp_3 = M2C_FIELD(var_16, void **, 0);
        if (temp_3 != NULL) {
            M2C_FIELD(temp_3, void ***, 4) = (void **) M2C_FIELD(var_16, void ***, 4);
        }
        *M2C_FIELD(var_16, void ***, 4) = M2C_FIELD(var_16, void **, 0);
        func_00299800(var_16);
        var_16 = temp_18;
        if (var_16 != NULL) {
            var_4 = M2C_FIELD(var_16, s32 *, 0xC);
            goto loop_2;
        }
    }
    if (M2C_FIELD(arg0, void **, 0) != NULL) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), void ***, 4) = (void **) M2C_FIELD(arg0, void ***, 4);
    }
    *M2C_FIELD(arg0, void ***, 4) = M2C_FIELD(arg0, void **, 0);
    func_00299800(arg0);
    D_0055E038 -= 1;
}

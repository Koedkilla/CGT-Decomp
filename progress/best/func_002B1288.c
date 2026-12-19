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
M2C_UNK func_0029D7E0(M2C_UNK *, M2C_UNK, void (*)(), M2C_UNK); /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
M2C_UNK func_002B04E8(M2C_UNK, s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern s64 D_0055C9D0;
extern M2C_UNK D_0055D008;
extern void *D_0055D028;

void func_002B1288(void) {
    M2C_UNK (*temp_2_2)(void *, void *);
    s32 temp_21;
    s64 temp_18;
    void **temp_2;
    void *temp_16;
    void *temp_3;
    void *temp_3_2;
    void *var_17;

    temp_18 = D_0055C9D0;
    temp_21 = func_002A48C8();
    var_17 = D_0055D028;
    if (var_17 != NULL) {
        do {
loop_13:
            temp_16 = M2C_FIELD(var_17, void **, 8);
            if (temp_16 != NULL) {
                if ((M2C_FIELD(temp_16, s64 *, 0x20) + M2C_FIELD(var_17, s64 *, 0)) < temp_18) {
                    temp_3 = M2C_FIELD(temp_16, void **, 8);
                    if (temp_3 != NULL) {
                        M2C_FIELD(temp_3, void ***, 0xC) = (void **) M2C_FIELD(temp_16, void ***, 0xC);
                    }
                    *M2C_FIELD(temp_16, void ***, 0xC) = M2C_FIELD(temp_16, void **, 8);
                    temp_3_2 = M2C_FIELD(temp_16, void **, 0);
                    temp_2 = M2C_FIELD(temp_16, void ***, 4);
                    if (temp_3_2 != NULL) {
                        M2C_FIELD(temp_3_2, void ***, 4) = temp_2;
                    } else {
                        M2C_FIELD(var_17, void ***, 0xC) = temp_2;
                    }
                    *M2C_FIELD(temp_16, void ***, 4) = M2C_FIELD(temp_16, void **, 0);
                    temp_2_2 = M2C_FIELD(temp_16, M2C_UNK (**)(void *, void *), 0x18);
                    if (temp_2_2 == NULL) {
                        func_002B04E8(2, M2C_FIELD(M2C_FIELD(temp_16, void **, 0x14), s32 *, 0xC), 0, 0, 0, 0);
                    } else {
                        temp_2_2(M2C_FIELD(temp_16, void **, 0x14), temp_16);
                    }
                    func_00299800(temp_16);
                    goto loop_13;
                }
            }
            var_17 = M2C_FIELD(var_17, void **, 0x10);
        } while (var_17 != NULL);
    }
    func_002A4920(temp_21);
    func_0029D7E0(&D_0055D008, 0x64, func_002B1288, 0);
}

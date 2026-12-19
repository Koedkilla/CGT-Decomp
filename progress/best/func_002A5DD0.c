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

M2C_UNK func_0029D7E0(M2C_UNK *, M2C_UNK, void (*)(), M2C_UNK); /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
extern void *D_0055CED8;
extern M2C_UNK D_0055CEE0;

void func_002A5DD0(void) {
    M2C_UNK (*temp_2_2)(void *);
    s16 temp_2;
    s32 temp_19;
    void *var_16;

    temp_19 = func_002A48C8();
    var_16 = D_0055CED8;
    if (var_16 != NULL) {
        do {
            if (M2C_FIELD(var_16, s16 *, 0x2E) != 0) {
                temp_2 = (u16) M2C_FIELD(var_16, s16 *, 0x2E) - 1;
                M2C_FIELD(var_16, s16 *, 0x2E) = temp_2;
                if ((temp_2 << 0x10) == 0) {
                    temp_2_2 = M2C_FIELD(var_16, M2C_UNK (**)(void *), 0xD4);
                    if (temp_2_2 != NULL) {
                        temp_2_2(var_16);
                    }
                }
            }
            var_16 = M2C_FIELD(var_16, void **, 4);
        } while (var_16 != NULL);
    }
    func_002A4920(temp_19);
    func_0029D7E0(&D_0055CEE0, 0x64, func_002A5DD0, 0);
}

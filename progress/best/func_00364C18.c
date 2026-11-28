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

M2C_UNK func_00364CF8(void *, void *);              /* extern */
M2C_UNK func_003EA670(void *, M2C_UNK);             /* extern */
M2C_UNK func_003ED8D8(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0054C6D0(void *, void *);              /* extern */
extern void *D_0055F930;

void func_00364C18(void *arg0) {
    void *temp_16;
    void *var_16;
    void *var_5;

    if ((M2C_FIELD(arg0, s32 *, 0x148) != 0) && (M2C_FIELD(arg0, f32 *, 0x140) != 0.0f)) {
        M2C_FIELD(arg0, s32 *, 0x168) = 0;
        M2C_FIELD(arg0, s32 *, 4) = 0;
        func_003EA670(D_0055F930, 1);
        temp_16 = D_0055F930;
        if (M2C_FIELD(temp_16, s32 *, 0x1BC) != 0) {
            M2C_FIELD(temp_16, s32 *, 0x1BC) = 0;
            func_003ED8D8(M2C_FIELD(temp_16, s32 *, 0x14), 0xB, 0);
        }
        if (M2C_FIELD(temp_16, s32 *, 0x1A4) != 1) {
            M2C_FIELD(temp_16, s32 *, 0x1A4) = 1;
            func_003ED8D8(M2C_FIELD(temp_16, s32 *, 0x14), 5, 1);
        }
        var_16 = M2C_FIELD(arg0, void **, 0x10B4);
        var_5 = var_16;
        if (var_16 != NULL) {
            do {
                func_0054C6D0(arg0, var_5);
                var_16 = M2C_FIELD(var_16, void **, 0x24);
                var_5 = var_16;
            } while (var_16 != NULL);
        }
        func_00364CF8(arg0, var_5);
    }
}

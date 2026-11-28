/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_00298D68(s32);                         /* extern */
M2C_UNK func_0042AEF8();                            /* extern */
M2C_UNK func_00447168(void *, M2C_UNK);             /* extern */
M2C_UNK func_004CA1E8(void *);                      /* extern */
extern M2C_UNK D_00569230;
extern void *D_00569348;

void func_00445EB8(void *arg0) {
    s32 temp_4;
    void *var_16;

    var_16 = arg0;
    if (var_16 == NULL) {
        var_16 = D_00569348;
    }
    if (M2C_FIELD(var_16, s32 *, 0xBC) != 0) {
        func_00447168(var_16, 2);
    }
    temp_4 = M2C_FIELD(var_16, s32 *, 0);
    if ((temp_4 != -1) && (M2C_FIELD(var_16, s32 *, 0xC4) != 0)) {
        func_00298D68(temp_4);
    }
    M2C_FIELD(var_16, s32 *, 0) = -1;
    M2C_FIELD(var_16, s32 *, 0xAC) = 0;
    if (M2C_FIELD(var_16, s32 *, 0xC4) != 0) {
        func_0042AEF8();
    }
    if (var_16 != &D_00569230) {
        func_004CA1E8(var_16);
    }
}

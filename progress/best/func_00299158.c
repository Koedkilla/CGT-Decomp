/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0 -B/root/.cache/decompnet/toolchains/1bf1e43b28ef44c852a195e2/ee-gcc-2.96/ee/bin/, tried by autopilot */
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
s32 func_004C7C60(s32, void *, M2C_UNK);            /* extern */
extern void *D_0055CED8;

u16 func_00299158(s32 arg0) {
    s32 temp_19;
    u16 var_17;
    void *var_16;

    var_17 = -0x1CU;
    temp_19 = func_002A48C8();
    var_16 = D_0055CED8;
loop_1:
    if (var_16 != NULL) {
        if (func_004C7C60(arg0, var_16 + 0x14, 0x10) != 0) {
            var_16 = M2C_FIELD(var_16, void **, 4);
            goto loop_1;
        }
        var_17 = M2C_FIELD(var_16, u16 *, 0x2C);
    }
    func_002A4920(temp_19);
    return var_17;
}

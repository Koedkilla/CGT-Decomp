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

M2C_UNK func_002DE400(s32);                         /* extern */
M2C_UNK func_0040EA50(void *);                      /* extern */
extern s32 D_0055FA3C;

void func_00303DB8(void *arg0) {
    void *var_16;
    void *var_17;
    void *var_4;

    func_002DE400(D_0055FA3C);
    var_16 = M2C_FIELD(arg0, void **, 0x88);
    if (var_16 != NULL) {
        var_4 = var_16;
loop_2:
        var_17 = var_16;
        func_0040EA50(var_4);
        if (var_16 != NULL) {
            do {
                func_0040EA50(var_17);
                var_17 = M2C_FIELD(var_17, void **, 0xF0);
            } while (var_17 != NULL);
        }
        var_16 = M2C_FIELD(var_16, void **, 0xF4);
        if (var_16 != NULL) {
            var_4 = var_16;
            goto loop_2;
        }
    }
}

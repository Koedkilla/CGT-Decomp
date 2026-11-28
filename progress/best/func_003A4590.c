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

M2C_UNK func_003A5390(void *);                      /* extern */
M2C_UNK func_003B2828(void *);                      /* extern */
extern M2C_UNK D_00653240;

void func_003A4590(void *arg0) {
    void *var_16;
    void *var_4;

    var_4 = arg0;
    var_16 = M2C_FIELD(&D_00653240, void **, 0x2C);
    if (var_16 != NULL) {
        var_4 = var_16;
        do {
            var_16 = M2C_FIELD(var_16, void **, 0x15C);
            func_003A5390(var_4);
            var_4 = var_16;
        } while (var_16 != NULL);
    }
    M2C_FIELD(&D_00653240, void **, 0x2C) = NULL;
    M2C_FIELD(&D_00653240, s32 *, 0x24) = 0;
    func_003B2828(var_4);
}

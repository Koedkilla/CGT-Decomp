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

M2C_UNK func_004044B8(void *);                      /* extern */
M2C_UNK func_004056C0(s32);                         /* extern */
void *func_0054D4A8(void *);                        /* extern */

void func_00403B58(void *arg0) {
    void *var_16;

    var_16 = M2C_FIELD(arg0, void **, 0x1B0);
    if (var_16 != NULL) {
        do {
            func_004056C0(M2C_FIELD(var_16, s32 *, 8));
            var_16 = func_0054D4A8(var_16);
        } while (var_16 != NULL);
    }
    func_004044B8(arg0);
}

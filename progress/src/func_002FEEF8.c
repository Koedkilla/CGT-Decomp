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

s32 func_002ECEB0(void *);                          /* extern */
M2C_UNK func_002ED788(void *);                      /* extern */

void func_002FEEF8(void *arg0) {
    void *var_16;

    var_16 = M2C_FIELD(arg0, void **, 0x94);
    if (var_16 != NULL) {
        do {
            if ((func_002ECEB0(var_16) != 0) && ((((s32) M2C_FIELD(var_16, s32 *, 0) >> 8) ^ 1) & 1)) {
                func_002ED788(var_16);
            }
            var_16 = M2C_FIELD(var_16, void **, 0xC);
        } while (var_16 != NULL);
    }
}

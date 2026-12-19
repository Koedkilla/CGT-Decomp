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

M2C_UNK func_002E1708(void *);                      /* extern */
M2C_UNK func_002E1870(void *);                      /* extern */
M2C_UNK func_004C4BA0(s32 *);                       /* extern */
extern s32 *D_0055F518;

void func_002E2660(void *arg0) {
    s32 var_2;
    void *var_16;

    if ((D_0055F518 != NULL) && (*D_0055F518 != 0)) {
        func_004C4BA0(D_0055F518);
        var_16 = M2C_FIELD(arg0, void **, 4);
        if (var_16 != NULL) {
            var_2 = M2C_FIELD(var_16, s32 *, 4);
loop_4:
            if (var_2 == 0) {
                func_002E1870(var_16);
            } else {
                func_002E1870(var_16);
                func_002E1708(var_16);
            }
            var_16 = M2C_FIELD(var_16, void **, 0x160);
            if (var_16 != NULL) {
                var_2 = M2C_FIELD(var_16, s32 *, 4);
                goto loop_4;
            }
        }
    }
}

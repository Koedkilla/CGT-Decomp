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

M2C_UNK func_002E0228(void *, M2C_UNK);             /* extern */
M2C_UNK func_002E2178(void *);                      /* extern */
M2C_UNK func_004BD898(s32);                         /* extern */
M2C_UNK func_004C50B8(s32, M2C_UNK);                /* extern */
extern s32 D_0055F4FC;
extern s32 D_0055F518;

void func_002E2208(void *arg0) {
    void *temp_16;
    void *var_4;

    if (D_0055F4FC != 0) {
        func_004C50B8(D_0055F4FC, 3);
    }
    func_004BD898(D_0055F518);
    var_4 = M2C_FIELD(arg0, void **, 4);
    if (var_4 != NULL) {
        do {
            temp_16 = M2C_FIELD(var_4, void **, 0x160);
            if (var_4 != NULL) {
                func_002E0228(var_4, 3);
            }
            var_4 = temp_16;
        } while (var_4 != NULL);
    }
    func_002E2178(arg0);
}

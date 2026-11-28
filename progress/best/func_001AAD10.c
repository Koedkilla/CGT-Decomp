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

M2C_UNK func_0032D438(void *, M2C_UNK, M2C_UNK);    /* extern */
extern void *D_0055F9B0;
extern void *D_0055F9B8;
extern s32 D_0062CCD8;
extern s32 D_0062CCE0;

void func_001AAD10(void) {
    s32 *var_18;
    s32 var_16;
    void **var_17;
    void *temp_4;

    var_16 = 1;
    var_17 = &D_0055F9B8;
    var_18 = &D_0062CCD8;
    do {
        temp_4 = *var_17;
        var_17 += 4;
        var_16 -= 1;
        *var_18 = M2C_FIELD(temp_4, s32 *, 0x9C);
        func_0032D438(temp_4, 0, 0);
        var_18 += 4;
    } while (var_16 >= 0);
    D_0062CCE0 = M2C_FIELD(D_0055F9B0, s32 *, 0x9C);
    func_0032D438(D_0055F9B0, 0, 0);
}

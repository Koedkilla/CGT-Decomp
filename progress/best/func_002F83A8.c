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

M2C_UNK func_004BCFB0(s32, s32);                    /* extern */
M2C_UNK func_004BD020(s32, s32, s32, void *);       /* extern */
M2C_UNK func_004BD1C0(s32);                         /* extern */

void func_002F83A8(void *arg0) {
    s32 temp_5;
    s32 var_17;
    s32 var_17_2;
    void *var_16;
    void *var_16_2;

    var_16 = M2C_FIELD(arg0, void **, 0x94);
    var_17 = 0;
    if (var_16 != NULL) {
        do {
            var_16 = M2C_FIELD(var_16, void **, 0xC);
            var_17 += 1;
        } while (var_16 != NULL);
    }
    var_17_2 = 0;
    func_004BCFB0(M2C_FIELD(arg0, s32 *, 0x2C0), var_17);
    var_16_2 = M2C_FIELD(arg0, void **, 0x94);
    if (var_16_2 != NULL) {
        do {
            temp_5 = var_17_2;
            var_17_2 += 1;
            func_004BD020(M2C_FIELD(arg0, s32 *, 0x2C0), temp_5, M2C_FIELD(var_16_2, s32 *, 0x19C), var_16_2);
            var_16_2 = M2C_FIELD(var_16_2, void **, 0xC);
        } while (var_16_2 != NULL);
    }
    func_004BD1C0(M2C_FIELD(arg0, s32 *, 0x2C0));
}

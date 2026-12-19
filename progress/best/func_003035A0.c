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

M2C_UNK func_004BD898(s32);                         /* extern */
extern M2C_UNK D_00636800;

void func_003035A0(void *arg0) {
    void *var_3;

    var_3 = M2C_FIELD(arg0, void **, 0x94);
    if (var_3 != NULL) {
        do {
            M2C_FIELD(var_3, M2C_UNK **, 0xC0) = &D_00636800;
            var_3 = M2C_FIELD(var_3, void **, 0xC);
        } while (var_3 != NULL);
    }
    func_004BD898(M2C_FIELD(arg0, s32 *, 0x228));
    M2C_FIELD(arg0, s32 *, 0x228) = 0;
}

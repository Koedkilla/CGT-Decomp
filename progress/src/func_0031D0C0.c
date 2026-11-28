/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

M2C_UNK func_004BD898(void *);                      /* extern */
M2C_UNK func_004BD8B8(s32);                         /* extern */

void func_0031D0C0(void *arg0) {
    s32 temp_4;
    void *temp_18;
    void *var_16;

    var_16 = M2C_FIELD(arg0, void **, 4);
    if (var_16 != NULL) {
        do {
            temp_18 = M2C_FIELD(var_16, void **, 0xC);
            if (var_16 != NULL) {
                temp_4 = M2C_FIELD(var_16, s32 *, 8);
                if (temp_4 != 0) {
                    func_004BD8B8(temp_4);
                }
                func_004BD898(var_16);
            }
            var_16 = temp_18;
        } while (var_16 != NULL);
    }
    M2C_FIELD(arg0, void **, 4) = NULL;
}

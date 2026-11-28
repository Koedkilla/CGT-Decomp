/* machine draft (m2c), tried by autopilot */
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

void func_004B6CD8(void *arg0, void *arg1, s32 arg2) {
    void *temp_2;
    void *var_7;

    if (arg1 != NULL) {
        if (arg2 != 0) {
            var_7 = M2C_FIELD(arg0, void **, 0x4900);
loop_3:
            if (var_7 != NULL) {
                if (M2C_FIELD(var_7, s32 *, 0xC) != M2C_FIELD(arg1, s32 *, 4)) {
                    var_7 = M2C_FIELD(var_7, void **, 8);
                    goto loop_3;
                }
                temp_2 = M2C_FIELD(var_7, void **, 0x58);
                M2C_FIELD(temp_2, M2C_UNK (**)(void *, s32, void *), 0x54)(var_7 + M2C_FIELD(temp_2, s16 *, 0x50), arg2, var_7);
            }
        }
    }
}

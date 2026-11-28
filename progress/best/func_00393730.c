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

void *func_00393730(void *arg0, s32 arg1, s32 arg2) {
    u16 temp_3;
    u32 temp_5;
    void *var_2;
    void *var_4;

    var_4 = arg0;
    temp_5 = arg1 & 0xFFFF;
    if (var_4 != NULL) {
loop_2:
        temp_3 = M2C_FIELD(var_4, u16 *, 0);
        if (temp_5 < temp_3) {
            var_2 = M2C_FIELD(var_4, void **, 4);
            goto block_11;
        }
        if (temp_5 != temp_3) {
            var_2 = M2C_FIELD(var_4, void **, 8);
            goto block_11;
        }
        if ((arg2 & 0xFFFF) != M2C_FIELD(var_4, u16 *, 2)) {
            var_2 = M2C_FIELD(var_4, void **, 8);
block_11:
            var_4 = var_2;
            if (var_2 == NULL) {
                return NULL;
            }
            goto loop_2;
        }
        return var_4;
    }
    return NULL;
}

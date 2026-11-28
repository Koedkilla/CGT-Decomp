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

M2C_UNK func_0015E8A0(void *, void *);              /* extern */

void func_00203908(void *arg0, void *arg1) {
    s32 temp_3;
    s32 temp_3_2;
    s32 var_18;
    s32 var_2;
    s32 var_6;
    void *temp_2;
    void *temp_3_3;

    if ((arg1 != NULL) && (M2C_FIELD(arg1, s32 *, 0) == 0) && (M2C_FIELD(arg0, s32 *, 0x444) == 2) && !(((s32) M2C_FIELD(arg1, s32 *, 8) >> 6) & 1)) {
        temp_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24);
        var_6 = 0;
        if ((temp_3 == 6) || (temp_3 == 9)) {
            var_6 = 1;
        }
        if (var_6 == 0) {
            temp_3_2 = M2C_FIELD(arg0, s32 *, 0x440);
            var_18 = 1;
            if (temp_3_2 != 2) {
                if (temp_3_2 == 9) {
                    var_2 = M2C_FIELD(arg0, s32 *, 0xF9C);
                    goto block_13;
                }
            } else {
                temp_3_3 = M2C_FIELD(arg0, void **, 0x4C);
                temp_2 = M2C_FIELD(temp_3_3, void *(**)(void *, M2C_UNK, s32), 0x12C)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0x128), 6, var_6);
                if (temp_2 != NULL) {
                    var_2 = M2C_FIELD(temp_2, s32 *, 0x970);
block_13:
                    var_18 = ((var_2 ^ (s32) arg1) == 0) ? 0 : 1;
                }
            }
            if ((var_18 == 1) && !(((u64) M2C_FIELD(arg0, u64 *, 0x438) >> 0xA) & 0xFF & 1)) {
                func_0015E8A0(arg0, arg1);
            }
        }
    }
}

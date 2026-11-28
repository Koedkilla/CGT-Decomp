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

s32 func_002A09D8(s32);                             /* extern */
s32 func_002A0A10(s32);                             /* extern */

void *func_002CD828(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp0;
    s32 sp10;
    s32 temp_16;
    s32 temp_17;
    s32 temp_18;
    s32 temp_20;
    s32 temp_21;
    void **temp_6;
    void *temp_3;
    void *temp_3_2;
    void *temp_7;
    void *var_5;

    temp_21 = arg2 & 0xFFFF;
    temp_20 = arg4 & 0xFFFF;
    sp0 = arg1;
    sp10 = arg3;
    temp_16 = func_002A09D8(sp0);
    temp_18 = func_002A09D8(sp10);
    temp_17 = func_002A0A10(temp_21);
    temp_6 = M2C_FIELD(arg0, s32 *, 0xC) + (((temp_16 + temp_18 + (temp_17 + func_002A0A10(temp_20))) & M2C_FIELD(arg0, s32 *, 0x18)) * 4);
    var_5 = *temp_6;
    temp_7 = var_5;
    if (var_5 != NULL) {
loop_2:
        if ((M2C_FIELD(var_5, s32 *, 0x48) != sp0) || (M2C_FIELD(var_5, u16 *, 0x18) != temp_21) || (M2C_FIELD(var_5, u16 *, 0x1A) != temp_20) || (M2C_FIELD(var_5, s32 *, 0x44) != sp10)) {
            var_5 = M2C_FIELD(var_5, void **, 0);
            if (var_5 == NULL) {
                goto block_7;
            }
            goto loop_2;
        }
        if (var_5 != temp_7) {
            temp_3 = M2C_FIELD(var_5, void **, 0);
            if (temp_3 != NULL) {
                M2C_FIELD(temp_3, void ***, 4) = (void **) M2C_FIELD(var_5, void ***, 4);
            }
            *M2C_FIELD(var_5, void ***, 4) = M2C_FIELD(var_5, void **, 0);
            temp_3_2 = *temp_6;
            M2C_FIELD(var_5, void **, 0) = temp_3_2;
            if (temp_3_2 != NULL) {
                M2C_FIELD(*temp_6, void **, 4) = var_5;
            }
            *temp_6 = var_5;
            M2C_FIELD(var_5, void ***, 4) = temp_6;
        }
        return var_5;
    }
block_7:
    return NULL;
}

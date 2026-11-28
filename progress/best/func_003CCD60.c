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

s32 func_003C5378(s32);                             /* extern */
void *func_003C7F28();                              /* extern */
void *func_003CB848(void *, void *, s32 *);         /* extern */

void *func_003CCD60(void *arg0, s32 *arg2) {
    s32 temp_16;
    s32 temp_21;
    s32 temp_2;
    void *temp_3;
    void *temp_3_2;
    void *var_18;
    void *var_2;

    *arg2 = 0;
    var_18 = func_003C7F28();
    var_2 = var_18;
    if (var_18 != NULL) {
        temp_21 = func_003C5378(M2C_FIELD(var_18, s32 *, 0));
        temp_16 = ((u32) M2C_FIELD(arg0, u32 *, 0x1C) >> 6) & 1;
        if (temp_16 != 1) {
            goto block_8;
        }
        temp_3 = M2C_FIELD(arg0, void **, 0x20);
        temp_2 = M2C_FIELD(temp_3, s32 (**)(void *, s32, void *), 0x44)(arg0 + M2C_FIELD(temp_3, s16 *, 0x40), temp_21, arg0);
        if (temp_2 != temp_16) {
block_8:
            switch (M2C_FIELD(var_18, s32 *, 4)) {  /* irregular */
            case 1:
                /* fallthrough */
            case 3:
                var_18 = func_003CB848(arg0, var_18, arg2);
                var_2 = NULL;
                if (*arg2 != 1) {
                default:
                case 0:
                case 7:
                    var_2 = var_18;
                }
                break;
            }
            /* Duplicate return node #15. Try simplifying control flow for better match */
            return var_2;
        }
        temp_3_2 = M2C_FIELD(arg0, void **, 0x20);
        M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, s32, void *), 0x5C)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x58), temp_21, arg0);
        *arg2 = temp_2;
        return NULL;
    }
    return var_2;
}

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

void *func_002A5740(void *);                        /* extern */
void *func_002A5830(void *);                        /* extern */
void *func_002A5900(void *);                        /* extern */
void *func_002A5AD8(void *, s32);                   /* extern */
void *func_002AFE70(void *, M2C_UNK);               /* extern */

void *func_002B03F8(s32 arg0, void *arg1, void *arg2) {
    void *temp_2;
    void *temp_2_2;
    void *var_16;
    void *var_2;
    void *var_2_2;

    if (!(arg0 & 2)) {
        var_16 = NULL;
        if (arg0 & 4) {
            var_16 = func_002A5830(arg1);
        }
        if (var_16 == NULL) {
            var_2_2 = func_002A5740(arg2);
            goto block_6;
        }
        goto block_10;
    }
    var_2_2 = func_002A5830(arg2);
block_6:
    var_16 = var_2_2;
    if ((var_16 != NULL) || (var_16 = func_002A5900(arg2), (var_16 != NULL)) || ((temp_2 = func_002AFE70(arg1, 0), var_2 = NULL, (temp_2 != NULL)) && (var_16 = M2C_FIELD(temp_2, void **, 0x4C), M2C_FIELD(temp_2, s32 *, 0x38) = (s32) (M2C_FIELD(temp_2, s32 *, 0x38) - 1), var_2 = NULL, (var_16 != NULL)))) {
block_10:
        var_2 = var_16;
        if (M2C_FIELD(M2C_FIELD(var_16, void **, 0), u8 *, 1) != M2C_FIELD(arg1, u8 *, 1)) {
            temp_2_2 = func_002A5AD8(arg1, M2C_FIELD(var_16, s32 *, 0xC));
            var_2 = (temp_2_2 != NULL) ? temp_2_2 : var_16;
        }
    }
    return var_2;
}

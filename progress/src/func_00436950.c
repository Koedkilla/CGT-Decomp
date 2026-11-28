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

M2C_UNK func_004CA1E8(void *);                      /* extern */
M2C_UNK gs_darray_0044b048(s32);                    /* extern */
M2C_UNK gs_gstats_00452378(s32);                    /* extern */
extern void *D_00569108;

void func_00436950(void *arg0) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    void *var_16;

    var_16 = arg0;
    if ((var_16 != NULL) || (var_16 = D_00569108, D_00569108 = NULL, (var_16 != NULL))) {
        if (M2C_FIELD(var_16, s32 *, 8) != 0) {
            temp_4 = M2C_FIELD(var_16, s32 *, 0xC);
            if (temp_4 != 0) {
                gs_gstats_00452378(temp_4);
            }
            temp_4_2 = M2C_FIELD(var_16, s32 *, 0x1C);
            if (temp_4_2 != 0) {
                gs_darray_0044b048(temp_4_2);
            }
            temp_4_3 = M2C_FIELD(var_16, s32 *, 0x20);
            if (temp_4_3 != 0) {
                gs_darray_0044b048(temp_4_3);
            }
        }
        func_004CA1E8(var_16);
    }
}

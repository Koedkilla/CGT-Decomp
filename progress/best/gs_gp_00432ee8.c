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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_0042D9B8(void **, s32, s32, s32);      /* extern */
M2C_UNK func_00432E80(void **, void *);             /* extern */
M2C_UNK func_00435E80(void **, M2C_UNK *);          /* extern */
s32 func_0044B0C8(s32);                             /* extern */
void *gs_darray_0044b0d0(s32, M2C_UNK);             /* extern */
M2C_UNK gs_darray_0044b330(s32, M2C_UNK);           /* extern */
extern M2C_UNK D_0060F358;
extern M2C_UNK D_0060F390;
extern M2C_UNK D_0060F400;
extern M2C_UNK D_0060F410;

void gs_gp_00432ee8(void **arg0, void *arg1) {
    s32 temp_6;
    void *temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *var_3;

    temp_17 = *arg0;
    if (arg1 == NULL) {
        func_003543E8(&D_0060F358, 0x213, &D_0060F400);
    }
    temp_2 = M2C_FIELD(temp_17, void **, 0x450);
    var_3 = temp_2;
    if (temp_2 == arg1) {
        M2C_FIELD(temp_17, void **, 0x450) = (void *) M2C_FIELD(arg1, void **, 0x40);
        goto loop_13;
    }
loop_7:
    temp_2_2 = M2C_FIELD(var_3, void **, 0x40);
    if (temp_2_2 == arg1) {
        M2C_FIELD(var_3, void **, 0x40) = (void *) M2C_FIELD(arg1, void **, 0x40);
loop_13:
        if (func_0044B0C8(M2C_FIELD(arg1, s32 *, 0x3C)) != 0) {
            temp_2_3 = gs_darray_0044b0d0(M2C_FIELD(arg1, s32 *, 0x3C), 0);
            temp_6 = M2C_FIELD(temp_2_3, s32 *, 0x10);
            if (temp_6 < 0x64) {
                func_0042D9B8(arg0, M2C_FIELD(arg1, s32 *, 0xC), temp_6, M2C_FIELD(temp_2_3, s32 *, 0) + M2C_FIELD(temp_2_3, s32 *, 0x14));
            }
            gs_darray_0044b330(M2C_FIELD(arg1, s32 *, 0x3C), 0);
            goto loop_13;
        }
        func_00432E80(arg0, arg1);
        return;
    }
    var_3 = temp_2_2;
    if (temp_2_2 != NULL) {
        goto loop_7;
    }
    func_003543E8(&D_0060F358, 0x225, &D_0060F390);
    func_00435E80(arg0, &D_0060F410);
}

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

s32 func_0028D308(s32, s64);                        /* extern */
s32 func_0028D3C8(s64, s32);                        /* extern */
s32 func_0028D670(s32, s32);                        /* extern */
s32 func_0028D940(s32);                             /* extern */
s32 func_00452A30(s32);                             /* extern */
s32 func_00452A40(s32);                             /* extern */
s32 *func_00452BC8(void *, s32);                    /* extern */
s32 *func_00452C68(void *);                         /* extern */
void *gs_gstats_00452c90();                         /* extern */

s32 *func_00452918(s32 *arg2) {
    s32 *temp_17;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_17_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_3;
    s32 temp_4;
    s32 var_2;
    void *temp_2;

    temp_2 = gs_gstats_00452c90();
    if (temp_2 != NULL) {
        temp_3 = M2C_FIELD(temp_2, s32 *, 4);
        switch (temp_3) {                           /* irregular */
        case 0:
            temp_2_2 = M2C_FIELD(temp_2, s32 *, 8);
            temp_4 = *func_00452C68(temp_2) * temp_2_2;
            temp_2_3 = temp_2_2 + 1;
            M2C_FIELD(temp_2, s32 *, 8) = temp_2_3;
            var_2 = func_00452A30((s32) (temp_4 + *arg2) / temp_2_3);
block_9:
            return func_00452BC8(temp_2, var_2);
        case 1:
            temp_16 = M2C_FIELD(temp_2, s32 *, 8);
            temp_17 = func_00452C68(temp_2);
            temp_16_2 = temp_16 + 1;
            temp_17_2 = func_0028D308(func_0028D3C8(*temp_17, func_0028D940(temp_16)), (s64) *arg2);
            M2C_FIELD(temp_2, s32 *, 8) = temp_16_2;
            var_2 = func_00452A40(func_0028D670(temp_17_2, func_0028D940(temp_16_2)));
            goto block_9;
        default:
            return func_00452C68(temp_2);
        }
    } else {
        return NULL;
    }
}

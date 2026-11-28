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

M2C_UNK func_00438F78(void *);                      /* extern */
s32 func_0044B0C8(s32);                             /* extern */
M2C_UNK gs_darray_0044b048(s32);                    /* extern */
s32 gs_darray_0044b0d0(s32, s32);                   /* extern */
M2C_UNK gs_http_004393b8(s32);                      /* extern */

void func_004395B8(void *arg0) {
    s32 temp_2;
    s32 temp_4;
    s32 temp_5;
    s32 var_16;
    void *temp_4_2;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x104);
    if (temp_4 != 0) {
        var_16 = 0;
        temp_2 = func_0044B0C8(temp_4);
        if (temp_2 > 0) {
loop_3:
            temp_5 = var_16;
            var_16 += 1;
            gs_http_004393b8(gs_darray_0044b0d0(M2C_FIELD(arg0, s32 *, 0x104), temp_5));
            if (var_16 < temp_2) {
                goto loop_3;
            }
        }
        gs_darray_0044b048(M2C_FIELD(arg0, s32 *, 0x104));
        M2C_FIELD(arg0, s32 *, 0x104) = 0;
    }
    temp_4_2 = M2C_FIELD(arg0, void **, 0x100);
    if ((temp_4_2 != NULL) && (M2C_FIELD(temp_4_2, s32 *, 0x10) != 0)) {
        func_00438F78(temp_4_2);
        M2C_FIELD(arg0, void **, 0x100) = NULL;
    }
}

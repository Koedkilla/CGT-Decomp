/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_00298D68(s32);                         /* extern */
M2C_UNK func_0042AEF8();                            /* extern */
M2C_UNK gs_darray_0044b048(s32);                    /* extern */
extern s32 D_00569224;
extern s32 D_00569228;
extern s32 D_007A7780;
extern s32 D_007A778C;
extern s32 D_007A7798;

void func_00444C40(void) {
    if (D_00569224 != 0) {
        if (D_007A7780 == 0) {
            if (D_00569228 != -1) {
                func_00298D68(D_00569228);
                D_00569228 = -1;
            }
            func_0042AEF8();
            gs_darray_0044b048(D_007A778C);
            gs_darray_0044b048(D_007A7798);
            D_00569224 = 0;
        }
    }
}

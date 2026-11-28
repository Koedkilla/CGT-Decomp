/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

s32 func_00510A38();                                /* extern */
M2C_UNK func_00513108(M2C_UNK);                     /* extern */
M2C_UNK func_00513140(M2C_UNK);                     /* extern */
M2C_UNK gs_darray_0044b330(s32, s32);               /* extern */
extern s32 D_00829440;

void func_00510F90(void) {
    s32 temp_2;

    temp_2 = func_00510A38();
    if (temp_2 != -1) {
        func_00513108(0);
        func_00513140(0);
        gs_darray_0044b330(D_00829440, temp_2);
    }
}

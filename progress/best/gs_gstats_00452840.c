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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_00452BC8(void *, s32);                 /* extern */
s32 func_00452C68(void *);                          /* extern */
M2C_UNK func_004C742C(s32, s32);                    /* extern */
M2C_UNK func_004C7848(s32, s32);                    /* extern */
s32 func_004C7960(s32);                             /* extern */
s32 func_004CA198(s32);                             /* extern */
M2C_UNK func_004CA1E8(s32);                         /* extern */
void *gs_gstats_00452c90();                         /* extern */
extern M2C_UNK D_00613240;
extern M2C_UNK D_00613290;

s32 gs_gstats_00452840(s32 arg2) {
    s32 temp_17;
    s32 temp_2_2;
    s32 temp_2_3;
    void *temp_2;

    temp_2 = gs_gstats_00452c90();
    if (temp_2 != NULL) {
        if (M2C_FIELD(temp_2, s32 *, 4) != 2) {
            func_003543E8(&D_00613240, 0xD6, &D_00613290);
        }
        temp_2_2 = func_00452C68(temp_2);
        temp_17 = func_004C7960(temp_2_2);
        temp_2_3 = func_004CA198(temp_17 + func_004C7960(arg2) + 1);
        func_004C7848(temp_2_3, temp_2_2);
        func_004C742C(temp_2_3, arg2);
        func_00452BC8(temp_2, temp_2_3);
        func_004CA1E8(temp_2_3);
        return func_00452C68(temp_2);
    }
    return 0;
}

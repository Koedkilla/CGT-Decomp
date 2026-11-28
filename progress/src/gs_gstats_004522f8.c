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
s32 func_0044B988(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
s32 *func_004CA198(M2C_UNK);                        /* extern */
extern M2C_UNK D_00613240;
extern M2C_UNK D_00613278;
extern s32 *D_007A8918;
extern M2C_UNK func_00452CF8;
extern M2C_UNK func_00452DB8;
extern M2C_UNK func_00452DD8;

s32 *gs_gstats_004522f8(void) {
    s32 *temp_2;

    temp_2 = func_004CA198(4);
    if (temp_2 == NULL) {
        func_003543E8(&D_00613240, 0x5A, &D_00613278);
    }
    *temp_2 = func_0044B988(0x18, 0x20, &func_00452CF8, &func_00452DB8, &func_00452DD8);
    D_007A8918 = temp_2;
    return temp_2;
}

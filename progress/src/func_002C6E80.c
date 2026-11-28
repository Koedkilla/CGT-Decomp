/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

s32 func_002998E0(M2C_UNK, M2C_UNK, M2C_UNK *);     /* extern */
s32 func_00299940(M2C_UNK *, M2C_UNK *, M2C_UNK, s32, M2C_UNK, M2C_UNK *); /* extern */
s32 func_002A4958(M2C_UNK);                         /* extern */
M2C_UNK func_004D52F0(s32);                         /* extern */
extern s32 D_0055E768;
extern M2C_UNK D_005FE200;
extern M2C_UNK D_005FE218;
extern M2C_UNK D_006351C0;
extern s32 D_006361C0;
extern M2C_UNK func_002C6FA0;

s32 func_002C6E80(void) {
    s32 temp_2;
    s32 temp_2_2;

    temp_2 = func_002998E0(0, 0xFF, &D_005FE200);
    D_0055E768 = temp_2;
    if (temp_2 < 0) {
        return -2;
    }
    temp_2_2 = func_00299940(&func_002C6FA0, &D_006351C0, 0x1000, func_002A4958(2), 0, &D_005FE218);
    D_006361C0 = temp_2_2;
    if (temp_2_2 >= 0) {
        return 0;
    }
    func_004D52F0(D_0055E768);
    D_0055E768 = -1;
    return -3;
}

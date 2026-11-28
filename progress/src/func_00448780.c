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

s32 func_00447ED8(s32, s32, M2C_UNK *);             /* extern */
s32 func_004C76FC(s32, s32);                        /* extern */
extern M2C_UNK D_006120A0;
extern void *D_007A78FC;

s32 func_00448780(s32 *arg0, s32 *arg1) {
    s32 temp_18;
    s32 temp_19;
    s32 temp_2;

    temp_19 = *arg1;
    temp_18 = func_00447ED8(*arg0, M2C_FIELD(D_007A78FC, s32 *, 0x490), &D_006120A0);
    temp_2 = func_004C76FC(temp_18, func_00447ED8(temp_19, M2C_FIELD(D_007A78FC, s32 *, 0x490), &D_006120A0));
    return (M2C_FIELD(D_007A78FC, s32 *, 0x494) == 0) ? -temp_2 : temp_2;
}

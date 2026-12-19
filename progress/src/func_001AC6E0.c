/* identical to func_0017F3B0 in SLUS-21045 VN (matched), with its names changed by decompdecomp */
/* identical to func_001AC6E0 in SLUS-21172 CGT PS2 (matched), with its names changed by decompdecomp */
s32 D_0055F9C0;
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

M2C_UNK func_00155E08(s32, s32);                    /* extern */
s32 func_00156418(s32, s8);                         /* extern */
s32 func_003192A0(s32);                             /* extern */
extern s32 D_00552050;

void func_001AC6E0(s8 arg0) {
    s32 temp_17;
    s32 temp_2;

    temp_17 = func_003192A0(D_0055F9C0);
    temp_2 = func_00156418(D_00552050, arg0);
    if ((temp_17 != 0) && (temp_2 != 0)) {
        func_00155E08(temp_2, temp_17);
    }
}

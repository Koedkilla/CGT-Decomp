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

M2C_UNK func_00105D40(f32);                         /* extern */
M2C_UNK func_00105D88();                            /* extern */
s32 func_00105F48(s32);                             /* extern */
s32 func_00106180();                                /* extern */
extern M2C_UNK D_006236B0;

s32 ovl_netgui_a_func_001001D0(s32 arg0, s32 arg1, void *arg2, f32 fparg0) {
    if (M2C_FIELD(&D_006236B0, f32 *, 0x18) != fparg0) {
        func_00105D88();
        M2C_FIELD(&D_006236B0, f32 *, 0x18) = fparg0;
    }
    if (M2C_FIELD(&D_006236B0, s32 *, 0x1C) != arg0) {
        func_00105D40((f32) ((s32) ((arg0 > -1) ? arg0 : (arg0 + 0xF)) >> 4));
        M2C_FIELD(&D_006236B0, s32 *, 0x1C) = arg0;
    }
    M2C_FIELD(arg2, s32 *, 8) = 0;
    M2C_FIELD(arg2, s32 *, 0) = 0;
    M2C_FIELD(arg2, f32 *, 0xC) = (f32) ((f32) func_00105F48(arg1) * 16.0f);
    M2C_FIELD(arg2, f32 *, 4) = (f32) ((f32) func_00106180() * 16.0f);
    return 0;
}

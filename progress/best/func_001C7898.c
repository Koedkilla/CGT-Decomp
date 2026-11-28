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

f32 func_0028DB60(s32);                             /* extern */
s32 func_0028DE50(f32);                             /* extern */
M2C_UNK func_00357430(s32, M2C_UNK *, s32, s32);    /* extern */
M2C_UNK func_003574B0(s32, M2C_UNK, M2C_UNK *);     /* extern */
s32 func_004C9FF8(s32);                             /* extern */
extern f32 D_00553CD4;
extern s32 D_0055F9AC;
extern M2C_UNK D_005F56F8;
extern M2C_UNK D_005F5730;

void func_001C7898(s32 arg0, void *arg1) {
    f32 temp_f20;
    s32 temp_17;

    if (arg0 != 2) {
        func_003574B0(D_0055F9AC, 0x800000FF, &D_005F56F8);
        return;
    }
    temp_f20 = func_0028DB60(func_004C9FF8(M2C_FIELD(arg1, s32 *, 4)));
    temp_17 = func_0028DE50(D_00553CD4 * 0.01f);
    func_00357430(D_0055F9AC, &D_005F5730, temp_17, func_0028DE50(temp_f20));
    D_00553CD4 = temp_f20 * 100.0f;
}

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

M2C_UNK func_004BCD50(s32, M2C_UNK);                /* extern */
M2C_UNK func_004BCD58(s32, M2C_UNK);                /* extern */
M2C_UNK func_004BCD60(s32, f32, f32);               /* extern */
M2C_UNK func_004BCD70(s32, M2C_UNK, M2C_UNK);       /* extern */

void func_0035B038(void *arg0, f32 fparg0, f32 fparg1) {
    s32 temp_16;

    temp_16 = arg0 + 0xC;
    func_004BCD50(temp_16, 0x3F800000);
    func_004BCD58(temp_16, 0x3F800000);
    func_004BCD60(temp_16, fparg0, fparg1);
    func_004BCD70(temp_16, 0x3F800000, 0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFFFFF7);
}

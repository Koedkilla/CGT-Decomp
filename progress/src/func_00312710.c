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

M2C_UNK func_00313D50(void *, f32);                 /* extern */
M2C_UNK func_00406F88(s32);                         /* extern */
M2C_UNK func_00407170(s32);                         /* extern */
extern s32 D_00567578;

void func_00312710(void *arg0, f32 fparg0) {
    s32 temp_4;
    s32 var_5;
    u32 var_16;
    void *temp_3;
    void *var_18;

    var_18 = M2C_FIELD(arg0, void **, 4);
    func_00407170(D_00567578);
    func_00406F88(D_00567578);
    var_5 = M2C_FIELD(arg0, s32 *, 0x14);
    if (var_5 != -1) {
        do {
            temp_3 = (var_5 * 0x230) + M2C_FIELD(arg0, s32 *, 8);
            temp_4 = M2C_FIELD(temp_3, s32 *, 0x1F0);
            if (((temp_4 >> 1) & 1) && !(((temp_4 >> 2) ^ 1) & 1)) {
                M2C_FIELD(temp_3, f32 *, 0x54) = (f32) (M2C_FIELD(temp_3, f32 *, 0x54) - fparg0);
            }
            var_5 -= 1;
        } while (var_5 != -1);
    }
    var_16 = 0;
    if (M2C_FIELD(arg0, u32 *, 0x10) != 0) {
        do {
            if (M2C_FIELD(var_18, s32 *, 0x44) >= 0) {
                func_00313D50(var_18, fparg0);
            }
            var_16 += 1;
            var_18 += 0xF0;
        } while (var_16 < (u32) M2C_FIELD(arg0, u32 *, 0x10));
    }
}

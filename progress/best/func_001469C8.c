/* machine draft (m2c), tried by autopilot */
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

M2C_UNK func_00166740(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_001469C8(void *arg0) {
    s32 temp_3;
    s32 var_6;
    u64 temp_2;
    void *temp_4;

    var_6 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x3E8) != 2) {
        if (M2C_FIELD(arg0, void **, 0x3E0) != NULL) {
            M2C_ERROR(/* unknown instruction: c1 0x10084 */);
            M2C_FIELD(arg0, f32 *, 0x52C) = (f32) M2C_ERROR(/* Read from unset register $f2 */);
            if (M2C_ERROR(/* Read from unset register $f2 */) < 0.7f) {
                var_6 = 1;
            }
            if ((M2C_FIELD(arg0, s32 *, 0x38) & 1) && (M2C_FIELD(arg0, s32 *, 0x8C) & 1)) {
                temp_2 = M2C_FIELD(arg0, u64 *, 0x620);
                M2C_FIELD(arg0, u64 *, 0x620) = (u64) ((temp_2 & ~4) | (((((temp_2 >> 2) & 0xFF) ^ 1) & 1) * 4));
            }
            temp_4 = M2C_FIELD(arg0, void **, 0x3E0);
            temp_3 = M2C_FIELD(temp_4, s32 *, 0x784);
            if (temp_3 != 2) {
                if ((temp_3 == 3) && ((M2C_FIELD(arg0, u64 *, 0x620) & 4) || (var_6 == 1))) {
                    func_00166740(temp_4, 2, 1);
                }
            } else if (!(M2C_FIELD(arg0, u64 *, 0x620) & 4) && (var_6 == 0)) {
                func_00166740(temp_4, 3, 1);
            }
        }
    }
}

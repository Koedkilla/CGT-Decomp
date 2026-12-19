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

M2C_UNK func_004E8478(void *, s32, s32, s32);       /* extern */
M2C_UNK func_004E8738(void *, s32, s32, s32);       /* extern */
M2C_UNK func_004EC230(void *, M2C_UNK *, s32);      /* extern */
extern M2C_UNK D_0061B2C8;

s32 func_004E8B58(void *arg0) {
    s32 temp_6;
    s32 temp_7;
    s32 var_4;
    void *temp_16;

    temp_16 = M2C_FIELD(arg0, void **, 0x40);
    var_4 = 0;
    if (M2C_FIELD(temp_16, s32 *, 4) != 0) {
        if (M2C_FIELD(temp_16, s32 *, 8) != 0) {
            temp_6 = M2C_FIELD(temp_16, s32 *, 0x128);
            if (M2C_FIELD(temp_16, s32 *, 0x130) != 0) {
                func_004EC230(temp_16, &D_0061B2C8, temp_6);
            } else {
                temp_7 = temp_6 - 1;
                if (M2C_FIELD(temp_16, s32 *, 0x184) == 3) {
                    func_004E8478(temp_16, M2C_FIELD(temp_16, s32 *, 0x1CC), temp_6 - 1, temp_7);
                } else {
                    func_004E8738(temp_16, M2C_FIELD(temp_16, s32 *, 0x1DC), M2C_FIELD(temp_16, s32 *, 0x1EC), temp_7);
                }
            }
            var_4 = 1;
            M2C_FIELD(temp_16, s32 *, 0x130) = 0;
            M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(temp_16, s32 *, 0x128) - M2C_FIELD(temp_16, s32 *, 0xC0));
            M2C_FIELD(temp_16, s32 *, 4) = 0;
        }
    }
    return var_4;
}

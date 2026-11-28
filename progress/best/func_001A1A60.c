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

M2C_UNK func_001D81B8(void *, M2C_UNK, M2C_UNK, f32); /* extern */
M2C_UNK func_00229758(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32, M2C_UNK); /* extern */
M2C_UNK func_0022F4E0(void *, M2C_UNK);             /* extern */
void *func_003192A0(s32, s32);                      /* extern */

void func_001A1A60(s32 arg0, f32 fparg0) {
    s32 temp_2_2;
    s32 var_18;
    void *temp_2;
    void *temp_3;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if (temp_2 != NULL) {
        temp_3 = M2C_FIELD(temp_2, void **, 0x4C);
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0x24)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x20)) != 0) {
            var_18 = 0;
            if ((((s32) M2C_FIELD(temp_2, s32 *, 0x248) >> 0x17) & 1) == 1) {
                func_0022F4E0(temp_2, 0);
                var_18 = 1;
            }
            temp_2_2 = M2C_FIELD(temp_2, s32 *, 0);
            if (temp_2_2 != 0) {
                if (temp_2_2 == 1) {
                    func_001D81B8(temp_2, 0, 0, fparg0);
                }
            } else {
                func_00229758(temp_2, 0, 1, 0, 0, fparg0, 0x3F800000);
            }
            if (var_18 == 1) {
                func_0022F4E0(temp_2, 1);
            }
        }
    }
}

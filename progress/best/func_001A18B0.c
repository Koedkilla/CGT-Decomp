/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

void *func_003192A0(s32, s32);                      /* extern */

f32 func_001A18B0(s32 arg0) {
    s32 temp_3_2;
    void *temp_2;
    void *temp_3;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if (temp_2 != NULL) {
        temp_3 = M2C_FIELD(temp_2, void **, 0x4C);
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0x24)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x20)) != 1) {
            temp_3_2 = M2C_FIELD(temp_2, s32 *, 0);
            switch (temp_3_2) {                     /* irregular */
            case 2:
                return M2C_FIELD(temp_2, f32 *, 0x58);
            case 3:
                return M2C_FIELD(temp_2, f32 *, 0x50);
            default:
                return 1.0f;
            }
        } else {
            return M2C_FIELD(temp_2, f32 *, 0x180);
        }
    } else {
        return 0.0f;
    }
}

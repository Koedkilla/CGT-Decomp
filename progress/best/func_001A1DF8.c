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

void *func_003192A0(s32, s32);                      /* extern */

void func_001A1DF8(s32 arg0, s32 arg1) {
    void *temp_2;
    void *temp_3;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if ((temp_2 != NULL) && (temp_3 = M2C_FIELD(temp_2, void **, 0x4C), (M2C_FIELD(temp_3, s32 (**)(void *), 0x24)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x20)) == 1))) {
        if (arg1 == 0) {
            M2C_FIELD(temp_2, s32 *, 0x248) = (s32) (M2C_FIELD(temp_2, s32 *, 0x248) | 0x200);
        } else {
            M2C_FIELD(temp_2, s32 *, 0x248) = (s32) (M2C_FIELD(temp_2, s32 *, 0x248) & 0xFFFFFDFF);
        }
    }
}

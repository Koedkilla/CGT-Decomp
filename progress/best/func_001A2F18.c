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

M2C_UNK func_001D98D0(s32 *, s32 *, M2C_UNK, M2C_UNK); /* extern */
s32 *func_003192A0(s32, s32);                       /* extern */
extern s32 D_0055F9C0;

void func_001A2F18(s32 arg0, s32 arg1) {
    s32 *temp_2;
    s32 *temp_2_2;
    s32 temp_17;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if (temp_2 != NULL) {
        temp_17 = *temp_2;
        if (temp_17 == 1) {
            temp_2_2 = func_003192A0(D_0055F9C0, arg1);
            if ((temp_2_2 != NULL) && (M2C_FIELD(temp_2_2, s32 *, 0) == temp_17) && (((u64) M2C_FIELD(temp_2_2, u64 *, 0x1378) >> 0x32) & 0xFF & 1)) {
                func_001D98D0(temp_2, temp_2_2, 0, 0);
            }
        }
    }
}

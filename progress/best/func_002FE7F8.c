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

M2C_UNK func_003ED8D8(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0041ABA0(s32, M2C_UNK, M2C_UNK);       /* extern */

void func_002FE7F8(void **arg0, s32 arg1) {
    s32 *temp_18;
    void *temp_3;

    temp_18 = arg0 + 0xC8 + (arg1 * 4);
    if (*temp_18 != 0) {
        temp_3 = *arg0;
        if (M2C_FIELD(temp_3, s32 *, 0x1A0) != 1) {
            M2C_FIELD(temp_3, s32 *, 0x1A0) = 1;
            func_003ED8D8(M2C_FIELD(temp_3, s32 *, 0x14), 4, 1);
        }
        if (M2C_FIELD(*arg0, s32 *, 0x190) != 1) {
            M2C_FIELD(*arg0, s32 *, 0x190) = 1;
            func_003ED8D8(M2C_FIELD(*arg0, s32 *, 0x14), 0, 1);
        }
        func_0041ABA0(*temp_18, 0, 1);
    }
}

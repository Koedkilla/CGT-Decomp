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

M2C_UNK func_004C7848(void *, s32, M2C_UNK, s32 *, s32); /* extern */

void func_00382688(s32 arg1, void *arg2) {
    s32 *temp_3_2;
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg2, void **, 0x30);
    temp_2 = M2C_FIELD(temp_3, void *(**)(void *, M2C_UNK, s32), 0x13C)(arg2 + M2C_FIELD(temp_3, s16 *, 0x138), 0, arg1);
    if (temp_2 != NULL) {
        temp_3_2 = M2C_FIELD(temp_2, s32 **, 0x20);
        *temp_3_2 |= 0x20;
        M2C_FIELD(arg2, s32 *, 0x22F8) = 0xBB8;
        func_004C7848(temp_2 + 0x124, arg1 + 8, 0xBB8, temp_3_2, 5);
    }
}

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

M2C_UNK func_0033B978(s32);                         /* extern */
M2C_UNK func_0033BBA0(s32);                         /* extern */
extern void *D_005520B4;

void func_003661C0(void *arg0) {
    u8 temp_2;
    u8 temp_2_2;

    temp_2 = M2C_FIELD(arg0, u8 *, 0x24);
    if (temp_2 != 0xFF) {
        func_0033B978(M2C_FIELD(D_005520B4, s32 *, 4) + (temp_2 * 0xB0));
    }
    temp_2_2 = M2C_FIELD(arg0, u8 *, 0x25);
    if (temp_2_2 != 0xFF) {
        func_0033BBA0(M2C_FIELD(D_005520B4, s32 *, 4) + (temp_2_2 * 0xB0));
    }
}

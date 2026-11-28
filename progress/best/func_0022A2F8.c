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

M2C_UNK func_00224210(M2C_UNK);                     /* extern */
M2C_UNK func_0033B978(s32, void *);                 /* extern */
M2C_UNK func_0033BBA0(s32, void *);                 /* extern */
extern void *D_005520B4;

void func_0022A2F8(void *arg0, s32 arg1) {
    s32 temp_4;

    if (M2C_FIELD(arg0, s32 *, 0x794) == -1) {
        if (arg1 != 0) {
            func_00224210(0xBF800000);
            goto block_3;
        }
    } else {
block_3:
        temp_4 = M2C_FIELD(D_005520B4, s32 *, 4) + ((u8) M2C_FIELD(arg0, s32 *, 0x794) * 0xB0);
        if (temp_4 != 0) {
            if (arg1 != 0) {
                func_0033B978(temp_4, D_005520B4);
            } else {
                func_0033BBA0(temp_4, D_005520B4);
            }
        }
    }
}

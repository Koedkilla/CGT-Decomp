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

void *func_00156418(void *, s8, s32);               /* extern */
extern void *D_00552050;

void func_001857F8(void *arg0, s32 arg1) {
    s32 temp_16;
    s32 temp_5;
    s32 temp_6;
    void *temp_2;
    void *temp_2_2;

    temp_6 = M2C_FIELD(arg0, s32 *, 0x64);
    if (temp_6 != 0) {
        temp_5 = arg1 * 0x78;
        temp_2 = temp_5 + temp_6;
        temp_16 = M2C_FIELD(temp_2, s32 *, 0x18);
        if (temp_16 == 1) {
            M2C_FIELD(temp_2, s32 *, 0x18) = 0;
            temp_2_2 = func_00156418(D_00552050, M2C_FIELD((temp_5 + M2C_FIELD(arg0, s32 *, 0x64)), s8 *, 0x50), temp_6);
            if (temp_2_2 != NULL) {
                M2C_FIELD(temp_2_2, u8 *, 0x14) = (u8) (M2C_FIELD(temp_2_2, u8 *, 0x14) & 0xFD);
                M2C_FIELD(D_00552050, s32 *, 0x4048) = temp_16;
            }
        }
    }
}

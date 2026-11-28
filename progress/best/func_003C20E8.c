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

extern void *D_0055F98C;
extern s32 (*D_0065EE50)(s32);

s32 func_003C20E8(s32 *arg0, s32 arg1) {
    s32 temp_5;
    u32 *temp_3;
    u32 *temp_4;
    u32 temp_6;
    u32 temp_8;
    void *temp_4_2;

    if (D_0065EE50(*arg0) != 0) {
        temp_5 = arg1 * 4;
        temp_3 = arg0 + 4 + temp_5;
        temp_8 = *temp_3;
        temp_6 = M2C_FIELD(D_0055F98C, u32 *, 0x14);
        if ((temp_6 < (u32) (temp_8 + 0x15E)) == 1) {
            return 0;
        }
        if (temp_8 == 0) {
            *temp_3 = temp_6;
            M2C_FIELD((arg0 + temp_5), s32 *, 0x18) = 0;
            goto block_10;
        }
        temp_4 = arg0 + 0x18 + temp_5;
        if (((temp_6 >= (u32) (*temp_4 + 0x96)) ? 0 : 1) != 1) {
            *temp_4 = temp_6;
block_10:
            return 1;
        }
        return 0;
    }
    temp_4_2 = arg0 + (arg1 * 4);
    M2C_FIELD(temp_4_2, s32 *, 4) = 0;
    M2C_FIELD(temp_4_2, s32 *, 0x18) = 0;
    return 0;
}

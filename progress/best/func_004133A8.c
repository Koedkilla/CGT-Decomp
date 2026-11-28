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

M2C_UNK func_00412F60(void *, u8, M2C_UNK);         /* extern */
M2C_UNK func_00413088(void *, u8);                  /* extern */
s32 func_00549418(u8);                              /* extern */
extern s32 D_0055F714;

void func_004133A8(void *arg0, s32 arg1) {
    s32 temp_17;
    s32 var_3;
    u8 temp_18;
    void *temp_2;

    temp_18 = arg1 & 0xFF;
    var_3 = 0;
    if ((u8) M2C_FIELD(arg0, u8 *, 0xA1) >= temp_18) {
        var_3 = func_00549418(temp_18) != 0;
    }
    if ((var_3 != 0) && (M2C_FIELD(arg0, s32 *, 0xC) < 8)) {
        func_00412F60(arg0, temp_18, 1);
        temp_17 = temp_18 * 0x150;
        if (M2C_FIELD((temp_17 + M2C_FIELD(arg0, s32 *, 8)), s32 *, 4) & 8) {
            M2C_FIELD((arg0 + M2C_FIELD(arg0, s32 *, 0xC)), u8 *, 0x14) = temp_18;
            M2C_FIELD((temp_17 + M2C_FIELD(arg0, s32 *, 8)), s32 *, 0x20) = (s32) D_0055F714;
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
            if (M2C_FIELD((temp_17 + M2C_FIELD(arg0, s32 *, 8)), s32 *, 4) & 0x800) {
                func_00413088(arg0, temp_18);
                temp_2 = temp_17 + M2C_FIELD(arg0, s32 *, 8);
                M2C_FIELD(temp_2, s32 *, 4) = (s32) (M2C_FIELD(temp_2, s32 *, 4) | 0x400000);
            }
        }
    }
}

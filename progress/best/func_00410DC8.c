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

M2C_UNK func_003DF208(s32, void *, void *, M2C_UNK, f32, f32, f32); /* extern */
M2C_UNK func_00412968(void *, u32);                 /* extern */
s32 func_00549418(u32);                             /* extern */

void func_00410DC8(void *arg0, s32 arg1, void *arg2, void *arg3, f32 fparg0, f32 fparg1, f32 fparg2) {
    s32 temp_16_2;
    s32 var_3;
    u32 temp_16;
    void *temp_3;
    void *temp_6;

    var_3 = 0;
    temp_16 = arg1 & 0xFF;
    if ((u8) M2C_FIELD(arg0, u8 *, 0xA1) >= temp_16) {
        var_3 = func_00549418(temp_16) != 0;
    }
    if (var_3 != 0) {
        func_00412968(arg0, temp_16);
        temp_16_2 = temp_16 * 0x150;
        temp_6 = temp_16_2 + M2C_FIELD(arg0, s32 *, 8);
        if (M2C_FIELD(temp_6, s32 *, 4) & 0x100) {
            func_003DF208(M2C_FIELD(temp_6, s32 *, 0xF0), (arg2 != NULL) ? arg2 : (temp_6 + 0x54), (arg3 != NULL) ? arg3 : (temp_6 + 0x74), 5, fparg0, fparg1, fparg2);
            temp_3 = temp_16_2 + M2C_FIELD(arg0, s32 *, 8);
            M2C_FIELD(temp_3, s32 *, 4) = (s32) (M2C_FIELD(temp_3, s32 *, 4) | 0x200);
        }
    }
}

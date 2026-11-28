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

M2C_UNK func_00412968(void *, u32);                 /* extern */
s32 func_00549418(u32);                             /* extern */

void func_00411098(void *arg0, s32 arg1) {
    s32 var_3;
    u32 temp_5;
    void *temp_4;

    temp_5 = arg1 & 0xFF;
    var_3 = 0;
    if ((u8) M2C_FIELD(arg0, u8 *, 0xA1) >= temp_5) {
        var_3 = func_00549418(temp_5) != 0;
    }
    if (var_3 != 0) {
        func_00412968(arg0, temp_5);
        temp_4 = (temp_5 * 0x150) + M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(temp_4, s32 *, 4) = (s32) (M2C_FIELD(temp_4, s32 *, 4) & 0xFFFFFDFF);
    }
}

/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

M2C_UNK func_00375BE0(s32);                         /* extern */
s32 func_00375EF0(void *, s32, s32, s32, s32);      /* extern */
M2C_UNK func_00378EB8();                            /* extern */
extern void *D_00562414;
extern s32 D_00562418;
extern M2C_UNK D_00646B00;
extern M2C_UNK D_00646F80;

s32 func_00375910(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_17;
    s32 temp_4_2;
    s32 var_20;
    void *temp_4;

    var_20 = 0;
    func_00378EB8();
    temp_4 = (arg0 * 0x120) + &D_00646B00;
    D_00562414 = temp_4;
    temp_17 = func_00375EF0(temp_4, arg0, arg1, arg2, arg3);
    D_00562418 = arg0;
    do {
        temp_4_2 = *((var_20 * 4) + &D_00646F80);
        var_20 += 1;
        if (temp_4_2 != 0) {
            func_00375BE0(temp_4_2);
        }
    } while (var_20 <= 0);
    return temp_17;
}

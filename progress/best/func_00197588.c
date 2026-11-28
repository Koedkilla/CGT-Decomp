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

M2C_UNK func_00197B90(s32, M2C_UNK, s32 *);         /* extern */

s32 func_00197588(s32 arg0, u32 arg1) {
    s32 temp_3;
    u32 temp_5;
    u32 var_5;

    var_5 = arg1;
    temp_3 = 4 - (arg0 & 3);
    if (temp_3 != 0) {
        *(s32 *)0xF7D3C0 = arg0 - temp_3;
        var_5 -= temp_3;
    }
    temp_5 = var_5 >> 2;
    *(u32 *)0xF7D3C8 = temp_5;
    *(s32 *)0xF7D3C0 = arg0;
    *(s32 *)0xF7D3C4 = arg0 + (temp_5 * 4);
    func_00197B90(temp_5 - 1, 0, (s32 *)0xF80000);
    return 0;
}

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

s32 func_004C76FC(void *, s32);                     /* extern */
M2C_UNK func_004C7848(s32, void *);                 /* extern */
extern s32 D_0056D368;
extern M2C_UNK D_0083E5C0;

void func_0049E0D0(s32 arg0) {
    s32 temp_17;
    s32 var_16;

    var_16 = 0;
    if (D_0056D368 > 0) {
loop_2:
        temp_17 = var_16 * 0x58;
        if (func_004C76FC(temp_17 + &D_0083E5C0, arg0) == 0) {
            func_004C7848(arg0, temp_17 + (&D_0083E5C0 + 0x2C));
            return;
        }
        var_16 += 1;
        if (var_16 >= D_0056D368) {

        } else {
            goto loop_2;
        }
    }
}

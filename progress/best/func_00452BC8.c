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

s32 func_0042AF00(s32 *);                           /* extern */
s32 func_00452B88(s32);                             /* extern */
M2C_UNK func_00452C68(void *);                      /* extern */
M2C_UNK func_004CA1E8(s32);                         /* extern */

void func_00452BC8(void *arg0, s32 *arg1) {
    s32 temp_3;
    s32 temp_4;
    s32 var_2;

    temp_3 = M2C_FIELD(arg0, s32 *, 4);
    switch (temp_3) {                               /* irregular */
    case 0:
        var_2 = *arg1;
block_9:
        M2C_FIELD(arg0, s64 *, 0x10) = var_2;
        break;
    case 1:
        M2C_FIELD(arg0, s64 *, 0x10) = (s64) *arg1;
        break;
    case 2:
        temp_4 = (s32) M2C_FIELD(arg0, s64 *, 0x10);
        if (temp_4 != 0) {
            func_004CA1E8(temp_4);
        }
        var_2 = 0;
        if (arg1 != NULL) {
            var_2 = func_00452B88(func_0042AF00(arg1));
        }
        goto block_9;
    }
    func_00452C68(arg0);
}

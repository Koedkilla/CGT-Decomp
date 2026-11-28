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

s32 func_0054BB20(s32);                             /* extern */
void *func_0054C168(s32, s32);                      /* extern */

s32 func_0035A738(void *arg0, s32 arg2) {
    s32 temp_2_2;
    s32 temp_4;
    void *temp_2;

    temp_4 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_4 != 0) {
        temp_2_2 = func_0054BB20(temp_4);
        if (temp_2_2 != 0) {
            temp_2 = func_0054C168(temp_2_2 + 4, arg2 & 0xFFFF);
            if (temp_2 != NULL) {
                return M2C_FIELD(temp_2, s32 *, 4);
            }
        }
    }
    return 0;
}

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

M2C_UNK func_002D2440(void *, s32, s32);            /* extern */
M2C_UNK func_002D26F8(void *, s32, M2C_UNK);        /* extern */
s32 func_002D9748(void *);                          /* extern */
void *func_002D97B8(void *);                        /* extern */

void func_002D1620(void *arg0, void *arg1) {
    s16 temp_3;
    s32 var_17;
    void *temp_16;

    temp_3 = M2C_FIELD(arg1, s16 *, 0x1D4);
    if (temp_3 == M2C_FIELD(arg0, s16 *, 0x1D4)) {
        var_17 = 0;
        if (temp_3 > 0) {
loop_3:
            func_002D26F8(arg0, var_17, 0);
            temp_16 = (var_17 * 0x10) + M2C_FIELD(arg1, s32 *, 0x1E8);
            if (M2C_FIELD(M2C_FIELD(temp_16, void **, 8), s32 *, 4) & 1) {
                if (func_002D97B8(temp_16) != NULL) {
                    func_002D2440(arg0, var_17, M2C_FIELD(func_002D97B8(temp_16), s32 *, 0xB4));
                }
            } else if (func_002D9748(temp_16) != 0) {
                func_002D2440(arg0, var_17, func_002D9748(temp_16));
            }
            var_17 += 1;
            if (var_17 < M2C_FIELD(arg0, s16 *, 0x1D4)) {
                goto loop_3;
            }
        }
    }
}

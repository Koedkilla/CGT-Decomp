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

M2C_UNK func_001364E0();                            /* extern */
M2C_UNK func_00136908(void *);                      /* extern */
M2C_UNK func_00136D88(void *);                      /* extern */
M2C_UNK func_00136E50(void *);                      /* extern */

void func_00136D10(void *arg0) {
    s32 temp_3;

    func_001364E0();
    temp_3 = M2C_FIELD(arg0, s32 *, 0x1F0);
    switch (temp_3) {                               /* irregular */
    case 0:
        func_00136D88(arg0);
        return;
    case 1:
        func_00136E50(arg0);
        return;
    case 2:
        func_00136908(arg0);
        return;
    }
}

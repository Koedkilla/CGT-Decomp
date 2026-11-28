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

M2C_UNK func_003241B0(void *, void *);              /* extern */
M2C_UNK func_00324200(void *, void *);              /* extern */
M2C_UNK func_00324258(void *, void *);              /* extern */
M2C_UNK func_003242A8(void *, void *);              /* extern */

void func_003242D0(void *arg0, s32 arg1) {
    s32 temp_3;

    temp_3 = M2C_FIELD(((arg1 * 0x210) + M2C_FIELD(arg0, s32 *, 8)), s32 *, 8);
    switch (temp_3) {                               /* irregular */
    case 0:
        func_003241B0(arg0, arg0);
        return;
    case 1:
        func_00324200(arg0, arg0);
        break;
    case 2:
        func_00324258(arg0, arg0);
        break;
    case 3:
        func_003242A8(arg0, arg0);
        break;
    }
}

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

M2C_UNK func_003982A8(s32, M2C_UNK, M2C_UNK);       /* extern */

void func_00212970(void *arg0, s32 arg1) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x48C);
    if (temp_4 != 0xFFFFFFFF) {
        switch (arg1) {                             /* irregular */
        default:
            func_003982A8(temp_4, 0xFFFFFFFF, 0xFFFFFFFF);
            return;
        case 1:
            func_003982A8(temp_4, 1, 2);
            return;
        case 2:
            func_003982A8(temp_4, 2, 3);
            break;
        }
    }
}

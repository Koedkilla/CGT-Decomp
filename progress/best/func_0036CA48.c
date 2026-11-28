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

M2C_UNK func_00371FC0(s32, M2C_UNK);                /* extern */
M2C_UNK func_00372018(s32, M2C_UNK);                /* extern */
M2C_UNK func_00372088(s32, M2C_UNK);                /* extern */

void func_0036CA48(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x120) = arg1;
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0) = 8;
        func_00371FC0(M2C_FIELD(arg0, s32 *, 0x11C), 0x40);
        func_00372088(M2C_FIELD(arg0, s32 *, 0x11C), 1);
        func_00372018(M2C_FIELD(arg0, s32 *, 0x11C), 0);
    }
}

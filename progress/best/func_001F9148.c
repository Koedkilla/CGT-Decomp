/* machine draft (m2c), tried by autopilot */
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

s32 func_001E1518();                                /* extern */
M2C_UNK func_001FC080(void *);                      /* extern */
M2C_UNK func_001FC138(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_001F9148(void *arg0, s32 arg1) {
    if (!(((u64) M2C_FIELD(arg0, u64 *, 0x1378) >> 0x27) & 0xFF & 1) && (func_001E1518() == 0)) {
        func_001FC080(arg0);
        M2C_FIELD(arg0, s32 *, 0x115C) = arg1;
        func_001FC138(arg0, 0x3F800000, 0x3F333333, 0x40C00000);
    }
}

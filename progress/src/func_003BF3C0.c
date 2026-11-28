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

M2C_UNK func_003C1A08(s32);                         /* extern */
M2C_UNK func_003C4598(void *, s32, u16 *);          /* extern */

void func_003BF3C0(void *arg0, s32 arg1, u16 *arg2) {
    func_003C1A08(arg0 + 0x40);
    if ((u16) *arg2 >= 7U) {
        func_003C4598(arg0, arg1, arg2);
        if ((u16) *arg2 < 0x17U) {
            M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) | 4);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) & 0xFBFFFFFF);
}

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

M2C_UNK func_003A4F70(void *);                      /* extern */
M2C_UNK func_003A51C8(void *);                      /* extern */
M2C_UNK func_003A7180(void *, M2C_UNK);             /* extern */
M2C_UNK func_003AFDE0(s32);                         /* extern */

void func_003A5000(void *arg0) {
    s32 temp_3;

    func_003AFDE0(M2C_FIELD(arg0, s32 *, 0x160));
    func_003A4F70(arg0);
    temp_3 = M2C_FIELD(arg0, s32 *, 0x164);
    M2C_FIELD(arg0, s32 *, 0x164) = (s32) (temp_3 & 0xFFFFFEFF);
    if (temp_3 & 0x2000) {
        func_003A51C8(arg0);
    }
    func_003A7180(arg0, 0);
}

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

M2C_UNK func_0012D7E8(M2C_UNK);                     /* extern */
M2C_UNK func_0012F6C0(void *, M2C_UNK);             /* extern */
extern void *D_0055F988;

void func_00136340(void *arg0) {
    s32 temp_4;

    func_0012D7E8(5);
    if (M2C_FIELD(arg0, s32 *, 0x1F0) != 3) {
        temp_4 = M2C_FIELD(D_0055F988, s32 *, 0x14);
        M2C_FIELD(arg0, s32 *, 0x1F0) = 3;
        M2C_FIELD(arg0, s32 *, 0x1FC) = temp_4;
        M2C_FIELD(arg0, s32 *, 0x1F8) = temp_4;
        M2C_FIELD(arg0, s32 *, 0x1F4) = 0;
    }
    M2C_FIELD(arg0, s8 *, 0xE4) = 0x20;
    func_0012F6C0(arg0, 0);
}

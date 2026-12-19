/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

M2C_UNK func_001F0068(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_001F8348(void *, M2C_UNK);             /* extern */
extern void *D_0055F988;

void func_0010DFF0(s32 arg0, void *arg1) {
    if ((M2C_FIELD(M2C_FIELD(arg1, void **, 0x20), s32 *, 0xA8) == 0) && (!(((u64) M2C_FIELD(arg1, u64 *, 0x1378) >> 0x32) & 0xFF & 1) || (M2C_FIELD(arg1, s32 *, 0x10A0) & 1))) {
        if ((((s32) M2C_FIELD(arg1, s32 *, 0x248) >> 0xC) & 1) == 1) {
            func_001F8348(arg1, 0);
            M2C_FIELD(arg1, s32 *, 0xDB0) = (s32) (M2C_FIELD(D_0055F988, s32 *, 0x14) + 0xEA60);
            func_001F0068(arg0, 0x8AE, 0xD12, 0, 1, 0, 0, 0, 0, 0, 7, 0);
            return;
        }
        func_001F8348(arg1, 1);
        M2C_FIELD(arg1, s32 *, 0xDB0) = 0;
        func_001F0068(arg0, 0xFCC, 0xE72, 0, 1, 0, 0, 0, 0, 0, 7, 0);
    }
}

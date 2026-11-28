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

s32 func_001F8FA0();                                /* extern */
M2C_UNK func_0032FE28(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_0055F9B8;

void func_0014D798(void *arg0) {
    if (!(((u64) M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), u64 *, 0x238) >> 0xA) & 0xFF & 1)) {
        func_0032FE28(*((M2C_FIELD(arg0, s32 *, 0x4DC) * 4) + &D_0055F9B8), (func_001F8FA0() != 0) ? 0x1388 : 0x9C4, 0xFF, 0, 0, 0x3F000000);
    }
}

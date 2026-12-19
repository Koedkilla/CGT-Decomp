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

M2C_UNK func_003330D8(s32, M2C_UNK);                /* extern */
s32 func_00335850(s32, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK func_0033C128(s32, M2C_UNK);                /* extern */
extern s32 D_0055F998;

void func_00360A60(void *arg0) {
    s32 temp_2;
    u32 temp_3;
    u64 temp_4;

    temp_2 = func_00335850(D_0055F998, 0xB, 0);
    if (temp_2 != 0) {
        func_0033C128(temp_2, 0x41A00000);
        func_003330D8(temp_2, 0x1F40);
        temp_4 = M2C_FIELD(arg0, u64 *, 0x40);
        temp_3 = (temp_4 >> 1) & 0xFF & 0xF;
        if (temp_3 < 2U) {
            M2C_FIELD(arg0, u64 *, 0x40) = (u64) ((temp_4 & ~0x1E) | (((temp_3 + 1) & 0xF) * 2));
        }
    }
}

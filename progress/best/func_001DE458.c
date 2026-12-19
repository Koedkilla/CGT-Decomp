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

M2C_UNK func_001F6250(void *);                      /* extern */
M2C_UNK func_004C8D88(M2C_UNK *, s32);              /* extern */
extern void *D_0055F988;
extern M2C_UNK D_005F65E0;

void func_001DE458(void *arg0) {
    s32 temp_3;
    void *temp_2;

    if (((u64) M2C_FIELD(arg0, u64 *, 0x1378) >> 0x1A) & 0xFF & 1) {
        temp_3 = M2C_FIELD(arg0, s32 *, 0x444);
        if ((temp_3 != 3) && (temp_3 != 4) && !(((s32) M2C_FIELD(arg0, s32 *, 0x978) >> 7) & 1) && ((u32) (M2C_FIELD(D_0055F988, s32 *, 0x14) - M2C_FIELD(arg0, s32 *, 0x44C)) >= 0x3E9U) && (M2C_FIELD(arg0, s32 *, 0x440) == 7)) {
            temp_2 = M2C_FIELD(arg0, void **, 0x4C);
            M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK), 0x15C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x158), 1);
            func_001F6250(arg0);
            M2C_FIELD(arg0, s16 *, 0xF28) = 0;
            M2C_FIELD(arg0, s64 *, 0x1370) = (s64) (M2C_FIELD(arg0, s64 *, 0x1370) & ((0xBFFFFFFF << 0xA) | 0x3FF));
            func_004C8D88(&D_005F65E0, M2C_FIELD(arg0, s32 *, 4));
        }
    }
}

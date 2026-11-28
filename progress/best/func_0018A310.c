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

s32 func_001F8648(void *);                          /* extern */
s32 func_0053A298(s32, s32, M2C_UNK, s32 *);        /* extern */
extern s32 D_0055FA04;

s32 func_0018A310(void *arg0) {
    void *temp_17;
    void *temp_3;
    void *temp_5;

    M2C_FIELD(arg0, u64 *, 0x238) = (u64) (M2C_FIELD(arg0, u64 *, 0x238) & ~0x1000);
    if ((func_0053A298(D_0055FA04, M2C_FIELD(arg0, s32 *, 4), 2, &D_0055FA04) != 0) && (temp_5 = M2C_FIELD(arg0, void **, 0x10), (temp_5 != NULL)) && (temp_3 = M2C_FIELD(temp_5, void **, 0x4C), (M2C_FIELD(temp_3, s32 (**)(void *, void *), 0x2C)(temp_5 + M2C_FIELD(temp_3, s16 *, 0x28), temp_5) != 0)) && (temp_17 = M2C_FIELD(arg0, void **, 0x10), (func_001F8648(temp_17) != 0))) {
        if (!(M2C_FIELD(temp_17, s32 *, 0x978) & 0x0C000000)) {
            M2C_FIELD(arg0, u64 *, 0x238) = (u64) (M2C_FIELD(arg0, u64 *, 0x238) | 0x1000);
        }
    }
    return (M2C_FIELD(arg0, u64 *, 0x238) >> 0xC) & 0xFF & 1;
}

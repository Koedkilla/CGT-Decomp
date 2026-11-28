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

s32 func_003E92F0(void *, u32, s32);                /* extern */
extern void *D_0055F930;
extern void *D_0055F97C;
extern void *D_0055F9B0;
extern M2C_UNK D_0055F9B8;

void func_002F60F8(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_2;
    s32 temp_5;
    s32 var_6;
    u32 var_16;
    void **temp_4_2;
    void *temp_4;

    var_6 = arg2;
    M2C_FIELD(arg0, s32 *, 0x2A4) = arg1;
    var_16 = 0;
    if (M2C_FIELD(D_0055F930, u32 *, 0x34) != 0) {
        temp_4 = D_0055F930;
        do {
            temp_2 = func_003E92F0(temp_4, var_16, var_6);
            var_6 = M2C_FIELD(arg0, s32 *, 0x2A8);
            temp_5 = var_16 * 0x5D0;
            temp_4_2 = (var_16 * 4) + &D_0055F9B8;
            var_16 += 1;
            M2C_FIELD((temp_5 + var_6), s32 *, 0x5C0) = temp_2;
            M2C_FIELD(*temp_4_2, s32 *, 0x2E4) = temp_2;
        } while (var_16 < (u32) M2C_FIELD(D_0055F930, u32 *, 0x34));
    }
    M2C_FIELD(D_0055F9B0, s32 *, 0x2E4) = (s32) M2C_FIELD(D_0055F97C, s32 *, 0x5C0);
}

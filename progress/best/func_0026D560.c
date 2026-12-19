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

s32 func_00181698();                                /* extern */
M2C_UNK func_003CA338(void *, s32);                 /* extern */
s32 func_003D3430(s32, M2C_UNK);                    /* extern */
extern void *D_005514F4;
extern u8 D_005623E8;
extern void *D_005627C8;
extern void *D_006335A0;

s32 func_0026D560(void *arg0, s32 arg1) {
    s32 temp_2;
    void *temp_2_2;

    if (arg1 == 0x1D) {
        M2C_FIELD(arg0, s32 *, 0x60) = 0;
        temp_2 = func_00181698();
        if (temp_2 == 1) {
            M2C_FIELD(arg0, s32 *, 0x60) = temp_2;
            M2C_FIELD(arg0, s32 *, 0x64) = (s32) M2C_FIELD(D_005627C8, s32 *, 0xB8);
            M2C_FIELD(arg0, u8 *, 0x68) = (u8) D_005623E8;
            temp_2_2 = M2C_FIELD(D_005514F4, void **, 0xC);
            M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *, void *, void **), 0x2C)(D_005514F4 + M2C_FIELD(temp_2_2, s16 *, 0x28), arg0, D_005514F4, &D_005514F4);
            return 1;
        }
        func_003CA338(arg0, func_003D3430(M2C_FIELD(D_006335A0, s32 *, 8), 0x3C5C92AE));
        M2C_FIELD(arg0, s32 *, 0x64) = 0;
        return 1;
    }
    return 0;
}

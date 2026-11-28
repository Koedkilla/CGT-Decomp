/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_0027F668(void *);                      /* extern */
s32 func_00283000(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_003CBA80(void *);                      /* extern */
extern u32 D_00556604;

void func_0027F990(void *arg0) {
    u32 temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, u32 *, 0x84) + 1;
    M2C_FIELD(arg0, u32 *, 0x84) = temp_3;
    if ((u32) D_00556604 < temp_3) {
        func_0027F668(arg0);
    }
    func_003CBA80(arg0);
    if ((M2C_FIELD(arg0, s32 *, 0x78) == 3) && (func_00283000(0x52, 0) != 0)) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x20);
        M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x44)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x40), 5, 0);
    }
}

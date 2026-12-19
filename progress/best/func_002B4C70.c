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

M2C_UNK func_002A0960(M2C_UNK *);                   /* extern */
M2C_UNK func_002B04E8(M2C_UNK, s32, M2C_UNK, s32, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_005FDB80;

void func_002B4C70(void *arg0) {
    void *temp_16;
    void *temp_4;

    temp_16 = M2C_FIELD(arg0, void **, 8);
    if (temp_16 == NULL) {
        func_002A0960(&D_005FDB80);
    }
    if (M2C_FIELD(temp_16, s32 *, 0x38) > 0) {
        temp_4 = M2C_FIELD(temp_16, void **, 0x30);
        if (temp_4 != NULL) {
            if (M2C_FIELD(temp_4, u8 *, 1) == 0x12) {
                M2C_FIELD(temp_4, s8 *, 6) = 0;
                M2C_FIELD(arg0, s64 *, 0x10) = 0;
                M2C_FIELD(temp_16, s32 *, 0x34) = (s32) (M2C_FIELD(temp_16, s32 *, 0x34) & ~8);
                return;
            }
            /* Duplicate return node #7. Try simplifying control flow for better match */
            func_002B04E8(2, M2C_FIELD(temp_16, s32 *, 0xC), 0, M2C_FIELD(temp_16, s32 *, 0x10), 0, 0);
            return;
        }
    }
    func_002B04E8(2, M2C_FIELD(temp_16, s32 *, 0xC), 0, M2C_FIELD(temp_16, s32 *, 0x10), 0, 0);
}

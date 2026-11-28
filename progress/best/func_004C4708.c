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

M2C_UNK func_004C44C8(s32);                         /* extern */
M2C_UNK func_004C7E28(void *, M2C_UNK *, M2C_UNK);  /* extern */
extern M2C_UNK D_00618420;
extern M2C_UNK D_00618428;

void *func_004C4708(void *arg0, s32 arg1) {
    s32 temp_18;
    s32 temp_2;
    s32 temp_4;
    s32 temp_5;
    void *temp_16;

    temp_18 = (arg1 + 0x1F) & 0xFFFFFFF0;
    if ((M2C_FIELD(arg0, s32 *, 0x18) + temp_18 + 0x10) >= M2C_FIELD(arg0, s32 *, 0x1C)) {
        func_004C44C8(temp_18 + 0x10);
    }
    temp_16 = M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 0x18);
    func_004C7E28(temp_16, &D_00618428, 4);
    M2C_FIELD(temp_16, s32 *, 4) = temp_18;
    temp_2 = M2C_FIELD(arg0, s32 *, 0x18) + temp_18;
    M2C_FIELD(arg0, s32 *, 0x18) = temp_2;
    func_004C7E28(M2C_FIELD(arg0, s32 *, 4) + temp_2, &D_00618420, 4);
    temp_5 = M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD((M2C_FIELD(arg0, s32 *, 4) + temp_5), s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) - temp_5);
    temp_4 = M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0x18) % temp_4);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0x1C) % temp_4);
    return temp_16 + 0x10;
}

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

M2C_UNK func_004C7848(void *, void *);              /* extern */

void func_004697B8(void *arg0, void *arg1) {
    s32 *temp_2_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    M2C_FIELD(arg1, f32 *, 0x2C) = (f32) M2C_FIELD(arg0, f32 *, 4);
    M2C_FIELD(arg1, u16 *, 0x3E) = (u16) M2C_FIELD(arg0, u16 *, 0x42);
    M2C_FIELD(arg1, u16 *, 0x3C) = (u16) M2C_FIELD(arg0, u16 *, 0x40);
    temp_2 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_2 == NULL) {
        M2C_FIELD(arg1, s32 *, 0x30) = 0;
    } else {
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) M2C_FIELD(temp_2, s32 *, 4);
    }
    temp_2_2 = M2C_FIELD(arg0, void **, 8);
    if (temp_2_2 == NULL) {
        M2C_FIELD(arg1, s32 *, 0x34) = 0;
    } else {
        M2C_FIELD(arg1, s32 *, 0x34) = (s32) M2C_FIELD(temp_2_2, s32 *, 4);
    }
    temp_2_3 = M2C_FIELD(arg0, void **, 0x4C);
    if (temp_2_3 == NULL) {
        M2C_FIELD(arg1, s32 *, 0x38) = 0;
    } else {
        M2C_FIELD(arg1, s32 *, 0x38) = (s32) M2C_FIELD(temp_2_3, s32 *, 4);
    }
    temp_2_4 = M2C_FIELD(arg0, s32 **, 0x54);
    if (temp_2_4 == NULL) {
        M2C_FIELD(arg1, s32 *, 0x40) = 0;
    } else {
        M2C_FIELD(arg1, s32 *, 0x40) = (s32) *temp_2_4;
    }
    func_004C7848(arg1, arg0 + 0x14);
}

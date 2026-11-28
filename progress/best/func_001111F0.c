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

M2C_UNK func_00108A38(s32);                         /* extern */
M2C_UNK func_00108E28(M2C_UNK);                     /* extern */
M2C_UNK func_001A8090(void *, u32, u32);            /* extern */
extern M2C_UNK D_F413A0;
extern M2C_UNK func_00375EF0;

void func_001111F0(void) {
    u32 temp_16;
    u32 temp_16_2;

    temp_16 = M2C_FIELD(&D_F413A0, s32 *, 0x30) + 1;
    if (M2C_FIELD(&D_F413A0, u32 *, 0x2C) != 1) {
        temp_16_2 = (temp_16 >= (u32) M2C_FIELD(&D_F413A0, u32 *, 0x2C)) ? 0U : temp_16;
        func_001A8090(&func_00375EF0 + 0x4E0, M2C_FIELD(&D_F413A0, u32 *, 0x2C), temp_16_2);
        func_00108A38(*((temp_16_2 * 4) + &D_F413A0));
        func_00108E28(7);
    }
}

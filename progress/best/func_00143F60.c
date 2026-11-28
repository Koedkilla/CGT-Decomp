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

M2C_UNK func_0012B890(s32, void *, s32 *, s32);     /* extern */
extern M2C_UNK D_F59F98;
extern M2C_UNK D_F59FA0;
extern M2C_UNK func_00325060;

void func_00143F60(s64 arg1) {
    s32 *temp_6_2;
    s32 temp_6;

    temp_6 = ((s64) (arg1 << 0x20) >> 0x20) * 4;
    temp_6_2 = temp_6 + &D_F59FA0;
    func_0012B890(*temp_6_2, &func_00325060 + 0x40 + 0x30, temp_6_2, *(temp_6 + &D_F59F98));
}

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

M2C_UNK func_004C5498(void *, s32, M2C_UNK);        /* extern */

void *func_0018B718(void *arg0, void *arg1) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_4_5;

    func_004C5498(arg0 + 4, arg1 + 4, 0xF);
    M2C_FIELD(arg0, s16 *, 0x22) = 0;
    func_004C5498(arg0 + 0x24, arg1 + 0x24, 0xF);
    M2C_FIELD(arg0, s16 *, 0x42) = 0;
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0);
    temp_4 = (M2C_FIELD(arg0, s32 *, 0x44) & ~0x20) | (M2C_FIELD(arg1, s32 *, 0x44) & 0x20);
    M2C_FIELD(arg0, s32 *, 0x44) = temp_4;
    temp_4_2 = (temp_4 & ~0x40) | (M2C_FIELD(arg1, s32 *, 0x44) & 0x40);
    M2C_FIELD(arg0, s32 *, 0x44) = temp_4_2;
    temp_4_3 = (temp_4_2 & ~0x200) | (M2C_FIELD(arg1, s32 *, 0x44) & 0x200);
    M2C_FIELD(arg0, s32 *, 0x44) = temp_4_3;
    temp_4_4 = (temp_4_3 & ~8) | (M2C_FIELD(arg1, s32 *, 0x44) & 8);
    M2C_FIELD(arg0, s32 *, 0x44) = temp_4_4;
    temp_4_5 = (temp_4_4 & ~0x10) | (M2C_FIELD(arg1, s32 *, 0x44) & 0x10);
    M2C_FIELD(arg0, s32 *, 0x44) = temp_4_5;
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) ((temp_4_5 & ~7) | (M2C_FIELD(arg1, s32 *, 0x44) & 7));
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) M2C_FIELD(arg1, s32 *, 0x48);
    return arg0;
}

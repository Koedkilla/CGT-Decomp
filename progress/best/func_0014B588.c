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

M2C_UNK func_0012AA50(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0012B890(s32, void *);                 /* extern */
M2C_UNK func_0015B8D0(void *);                      /* extern */
extern M2C_UNK D_F5FA50;
extern M2C_UNK D_F5FA58;
extern M2C_UNK func_00325060;
extern M2C_UNK func_003271F0;
extern M2C_UNK func_0032DE18;

void func_0014B588(s64 arg1) {
    s32 temp_17;
    s64 temp_16;

    temp_16 = (s64) (arg1 << 0x20) >> 0x20;
    M2C_FIELD(&func_0032DE18, s32 *, 0xE70) = (s32) temp_16;
    if (temp_16 == 0) {
        if (M2C_FIELD(&func_003271F0, s32 *, 0x58) != 0) {
            func_0012AA50(M2C_FIELD(&func_003271F0, s32 *, 0x58), 1, 0x40);
        }
    } else if (M2C_FIELD(&func_003271F0, s32 *, 0x58) != 0) {
        func_0012AA50(M2C_FIELD(&func_003271F0, s32 *, 0x58), 0, 0x40);
    }
    temp_17 = temp_16 * 4;
    M2C_FIELD(&func_00325060, s32 *, 0x24) = (s32) *(temp_17 + &D_F5FA58);
    func_0015B8D0(&func_00325060 + 0x24);
    if (temp_16 != M2C_FIELD(&func_0032DE18, s32 *, 0xE6C)) {
        func_0012B890(*(temp_17 + &D_F5FA50), &func_00325060 + 0x40 + 0x30);
    }
}

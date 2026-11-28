/* machine draft (m2c), tried by autopilot */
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

M2C_UNK func_0013C3B0(s32);                         /* extern */
M2C_UNK func_0016B380(s32, s32);                    /* extern */
s32 func_0016CE98(void *);                          /* extern */
M2C_UNK func_0016EFD0(s32, s32);                    /* extern */
M2C_UNK func_001714F0(void *, M2C_UNK);             /* extern */
M2C_UNK func_00172BF8();                            /* extern */

void func_00179320(void *arg0, s32 arg1) {
    s32 temp_4;

    func_00172BF8();
    temp_4 = M2C_FIELD(arg0, s32 *, 0xC9C);
    if (temp_4 != 0) {
        func_0013C3B0(temp_4);
    }
    if (M2C_FIELD(arg0, s32 *, 0xC90) != 0) {
        func_0016EFD0(func_0016CE98(arg0), M2C_FIELD(arg0, s32 *, 0xC90));
    }
    if (M2C_FIELD(arg0, s32 *, 0xC8C) != 0) {
        func_0016EFD0(func_0016CE98(arg0), M2C_FIELD(arg0, s32 *, 0xC8C));
    }
    func_001714F0(arg0 + 0xD1C, 3);
    func_0013C3B0(M2C_FIELD(arg0, s32 *, 0xB80));
    func_0016B380(M2C_FIELD(arg0, s32 *, 0x910), arg1);
    func_0016B380(M2C_FIELD(arg0, s32 *, 0x914), arg1);
}

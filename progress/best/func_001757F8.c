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
M2C_UNK func_001714F0(s32, M2C_UNK);                /* extern */

void func_001757F8(void *arg0, s32 arg1) {
    s32 temp_4;
    s32 temp_4_2;
    s32 var_16;
    void *temp_2;

    func_001714F0(arg0 + 0x910, 1);
    temp_4 = M2C_FIELD(arg0, s32 *, 0x918);
    if (temp_4 != 0) {
        func_0013C3B0(temp_4);
    }
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x91C);
    var_16 = 0;
    if (temp_4_2 != 0) {
        func_0013C3B0(temp_4_2);
    }
    do {
        temp_2 = arg0 + (var_16 * 4);
        var_16 += 1;
        func_0016B380(M2C_FIELD(temp_2, s32 *, 0x99C), arg1);
    } while (var_16 < 0x28);
}

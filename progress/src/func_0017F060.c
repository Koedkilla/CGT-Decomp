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

M2C_UNK func_0016B380(s32, s32);                    /* extern */
M2C_UNK func_001714F0(s32, M2C_UNK);                /* extern */

void func_0017F060(void *arg0, s32 arg1) {
    func_001714F0(arg0 + 0x924, 2);
    func_0016B380(M2C_FIELD(arg0, s32 *, 0x89C), arg1);
    func_0016B380(M2C_FIELD(arg0, s32 *, 0x898), arg1);
    func_0016B380(M2C_FIELD(arg0, s32 *, 0x894), arg1);
    func_0016B380(M2C_FIELD(arg0, s32 *, 0x890), arg1);
    func_0016B380(M2C_FIELD(arg0, s32 *, 0x8A0), arg1);
    func_0016B380(M2C_FIELD(arg0, s32 *, 0x8A4), arg1);
    func_0016B380(M2C_FIELD(arg0, s32 *, 0x8A8), arg1);
}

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

void *func_0013C380(M2C_UNK);                       /* extern */
M2C_UNK func_001A8090(void *);                      /* extern */
extern M2C_UNK func_0037C748;

void *func_00171E70(s32 arg0, s64 arg1, s32 arg2, s64 arg3, s32 arg4) {
    void *temp_2;

    temp_2 = func_0013C380(0x20);
    if (temp_2 != NULL) {
        M2C_FIELD(temp_2, s32 *, 0x1C) = arg0;
        M2C_FIELD(temp_2, s64 *, 0) = arg1;
        M2C_FIELD(temp_2, s32 *, 0xC) = arg2;
        M2C_FIELD(temp_2, s64 *, 0x10) = arg3;
        M2C_FIELD(temp_2, s32 *, 0x18) = arg4;
        M2C_FIELD(temp_2, s32 *, 8) = 0;
        return temp_2;
    }
    func_001A8090(&func_0037C748 + 0x258);
    return NULL;
}

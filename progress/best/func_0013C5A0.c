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

M2C_UNK func_001C3740(void *);                      /* extern */

void func_0013C5A0(void *arg0) {
    void *var_3;

    var_3 = M2C_FIELD(arg0, void **, 0xECC);
    if (((var_3 != NULL) || (var_3 = M2C_FIELD(arg0, void **, 0xED0), (var_3 != NULL))) && (M2C_FIELD(var_3, s32 *, 0x28) == arg0)) {
        M2C_FIELD(var_3, s32 *, 0x28) = 0;
        if (((u64) M2C_FIELD(var_3, u64 *, 0) >> 0x1F) & 0xFF & 1) {
            M2C_FIELD(var_3, s32 *, 0x34) = 0;
        }
    }
    func_001C3740(arg0);
    M2C_FIELD(arg0, void **, 0xED0) = NULL;
    M2C_FIELD(arg0, void **, 0xECC) = NULL;
    M2C_FIELD(arg0, s64 *, 0x1378) = (s64) (M2C_FIELD(arg0, s64 *, 0x1378) & ((((((0xFDFF << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF));
    M2C_FIELD(arg0, s32 *, 0x12EC) = 0;
    M2C_FIELD(arg0, s32 *, 0xEA0) = 0;
}
